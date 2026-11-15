#include<iostream>
#include<string>
#include "business.h"
using namespace std;

    business::business(){  // default Constructor , Jo values default set kr dega.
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
