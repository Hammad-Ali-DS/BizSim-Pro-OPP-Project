#include "BizsimPro.h"
#include <iostream>
#include <string>
#include <cmath>
#include <limits>
#include <random>
using namespace std;



////////////Class 1  Business
    business:: business(){  // default Constructor , Jo values default set kr dega.
     BusinessName ="Naeem Electronic";
     startingCapital= 950000;
     TRevenue= 700000;
     TExpense= 620000;
     Netprofit= TRevenue-TExpense;
     Ppercentage = (Netprofit/TRevenue)*100;
    }


    void business::overview(){  // option 1 "Business Over View"
        cout<<"=============== Business OverView ==============="<<endl;
        cout<<"Business Name : "<<BusinessName<<endl;
        cout<<"Total Revenue : "<<TRevenue<<endl;
        cout<<"Total Expenses :"<<TExpense<<endl;
        cout<<"Net Profit : "<<Netprofit<<endl;
        cout<<"Profit Percentage : "<<Ppercentage<<"%"<<endl;
    }

    void business::setrevenue(double x){ // option 2 "Add Revenue",   data validation done
        TRevenue= x+TRevenue;
        Netprofit= TRevenue-TExpense;
        Ppercentage = (Netprofit/TRevenue)*100;
        cout<<"\n Revenue Updated SuccessFully"<<endl;
    }

    void business::setexpense(double x){ //option 3 "Add Expense",   data validation done
        TExpense= TExpense+x;
        Netprofit= TRevenue-TExpense;
        Ppercentage= (Netprofit/TRevenue)*100;
        cout<<"\n Expense Updated Successfully"<<endl;
    }




    double business::getRevenue()const{ return TRevenue;}
    double business::getExpense()const{ return TExpense;}
    string business::getName()const{ return BusinessName;}
    double business::calculateProfit() const { return Netprofit;}

    double business::calculateProfitMargin() const {
        if (TRevenue <= 0) return 0.0;
        return Ppercentage; 
    }

    double business::calculateROI() const {
        if (startingCapital <= 0) return 0.0;
        return (calculateProfit() / startingCapital) * 100.0; 
    }
    
    double business::getStartingCapital()const{ return startingCapital; }


    ////////////Class 2 Person

    person::person(string n, int ag){
        name=n, age=ag;
    }
    void person::pshow(){
        cout<<"Name: "<<name<<endl<<"Age : "<<age<<endl;
    }


    ////////////Class 3 Customer
     customer::customer(string n, double p): person(n, 0){
        purchases=p;
    }
    void customer::show_customer(){
        cout<<"Name : "<<person::name<<endl;
        cout<<"Total Purchases : "<<purchases<<endl;
    }

    ////////////Class 4 Employee
    employee::employee(string n, int ag, string r, double sal ): person(n, ag){
        role=r, salary=sal;
    }
    void employee::showemployee(){
        pshow();
        cout<<"Role : "<<role<<endl<<"Salary : "<<salary<<endl;
        
    }

    ///////////class 5 Loan Analysis


    loanAnalysis::loanAnalysis(double a, double b, double c): pamount(a), Aduration(b), loanInterest(c){}

    double loanAnalysis::calInterest()const{
        return pamount * (loanInterest/100)*Aduration;
    }

    double loanAnalysis::Repayment()const{
        return  pamount+calInterest();
    }
    double loanAnalysis::Installment()const {
        return Repayment()/(Aduration*12);
    }

    void loanAnalysis::showLoanAnalysis(){
        cout<<"\n\n\n--- LOAN ANALYSIS REPORT ---"<<endl;
        cout<<"Principal Loan Amount: PKR "<<pamount<<endl;
        cout<<"Annual Interest Rate :  "<<loanInterest<<"%"<<endl;
        cout<<"Duration             :  "<<Aduration<<" years "<<endl;
        cout<<"Total Interest       : PKR "<<calInterest()<<endl;
        cout<<"Total Repayment      : PKR "<<Repayment()<<endl;
        cout<<"Monthly Installment  : PKR "<<Installment()<<endl;
        
    }

    /////////////Class 6 market Event
    // Demand Increase definitions
    DemandIncrease::DemandIncrease(double pct) : percentage(pct) {}

    void DemandIncrease::applyEffect(business &b){ 
    double currentRev = b.getRevenue();
    double addedRev = currentRev * (percentage / 100.0);
    b.setrevenue(addedRev);
    cout << "\n[MARKET EVENT] Demand Surge! Revenue increased by " << percentage << "% (+PKR " << addedRev << ")" << endl;
    }

    // Economic Slowdown definitions
    EconomicSlowdown::EconomicSlowdown(double pct) : percentage(pct) {}

    void EconomicSlowdown::applyEffect(business &b){
    double currentRev = b.getRevenue();
    double lossRev = currentRev * (percentage / 100.0);
    b.setexpense(lossRev); // Represented as loss/overhead
    cout << "\n[MARKET EVENT] Economic Slowdown! Operating overhead increased by PKR " << lossRev << endl;
    }


//////Class 7 Products
    Products::Products(string n, double p, int s){
        name=n, price=p, stock=s;
    }

    double Products::InventoryVal(){
        return (price* stock);
    }
    void Products::productshow(){
        cout<<"Item Name       : "<<name<<endl;
        cout<<"Item Price      : "<<price<<" PKR"<<endl;
        cout<<"Stock QTY       : "<<stock<<" Units"<<endl;
        cout<<"Stock Value     : "<<InventoryVal()<<" PKR"<<endl;
    }

//////// Class 8 Monte Carlo


void MonteCarloSimulator::runSimulation(const business &b, int simCount) {
        if (simCount <= 0) simCount = 1000;

        random_device rd;
        mt19937 gen(rd());
        // Normal distribution around current revenue and expenses with 10% standard deviation
        normal_distribution<> revDist(b.getRevenue(), b.getRevenue() * 0.10);
        normal_distribution<> expDist(b.getExpense(), b.getExpense() * 0.08);

        int profitCount = 0;
        int lossCount = 0;
        double totalProfit = 0.0;
        double bestCase = -1e9;
        double worstCase = 1e9;

        for (int i = 0; i < simCount; ++i) {
            double simRev = revDist(gen);
            double simExp = expDist(gen);
            double simProfit = simRev - simExp;

            totalProfit += simProfit;
            if (simProfit > 0) profitCount++;
            else lossCount++;

            if (simProfit > bestCase) bestCase = simProfit;
            if (simProfit < worstCase) worstCase = simProfit;
        }

        double probProfit = ((double)profitCount / simCount) * 100.0;
        double probLoss = ((double)lossCount / simCount) * 100.0;
        double avgProfit = totalProfit / simCount;

        cout << "\n--- MONTE CARLO RISK SIMULATION ---" << endl;
        cout << "Total Simulations Run : " << simCount << endl;
        cout << "Probability of Profit : " << probProfit << "%" << endl;
        cout << "Probability of Loss   : " << probLoss << "%" << endl;
        cout << "Average Simulated Profit: PKR " << avgProfit << endl;
        cout << "Best-Case Scenario Profit: PKR " << bestCase << endl;
        cout << "Worst-Case Scenario Profit: PKR " << worstCase << endl;
    }



///////class 9 Altman 

double AltmanzScore::calculate(double Wcapital, double Assets, double liabilities, double MValue, double Sales, double RetainedE, double EBITvalue){
        double x1= (Wcapital/Assets) ;
        double x2= (RetainedE/Assets);
        double x3= (EBITvalue/Assets);
        double x4= (MValue/liabilities);
        double x5= (Sales/Assets);

        return ((1.2 * x1) + (1.4 * x2) + (3.3 * x3) + (0.6 * x4) + (1.0 * x5));
    }

    string AltmanzScore::getrisk(double score){
        if(score > 2.99 ){return "Safe Zone (Low Financial Distress)";}
        if(score >= 1.81 ){return "Grey Zone (Moderate Financial Risk)"; }
        else
            return "Distress Zone (High Risk of Bankruptcy)";
    }




