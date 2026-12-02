
#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <random>
#include <limits>
#ifndef BizsimPro_H
#define BizsimPro_H
using namespace std;
class business{   //Class 1 Business
    protected:
    string BusinessName;
    double TRevenue;
    double TExpense;
    double Netprofit;
    double Ppercentage;
    double startingCapital;

    public:

    business();


    void overview();

    void setrevenue(double x);

    void setexpense(double x);
    double getRevenue()const;
    double getExpense()const;
    string getName()const;
    double calculateProfit()const;

    double calculateProfitMargin()const;

    double calculateROI()const;
    
    double getStartingCapital()const;
};


//////Class 2nd person

class person{ 
    protected:
    string name;
    int age;
    public:
    person(string n, int ag);
    void pshow();
    
};

//Class 3rd Customer
class customer: public person{
    double purchases;
    public:
    customer(string n, double p);
    void show_customer();
};

//Class 4th Employee
class employee: public person{
    
    string role;
    double salary;

    public:
    employee(string n, int ag, string r, double sal );
    void showemployee();
};

//class 5th
class loanAnalysis{
    double pamount, Aduration, loanInterest;
    public:
    loanAnalysis(double a, double b, double c);

    double calInterest()const;
    double Repayment()const;
    double Installment()const;

    void showLoanAnalysis();

};

//Class 6th
class MarketEvent {
public:
    virtual void applyEffect(business &b) = 0; 
    virtual ~MarketEvent() {}                  
};

//Class 7th
class DemandIncrease : public MarketEvent {
private:
    double percentage; 
public:
    DemandIncrease(double pct = 15.0);
    void applyEffect(business &b) override;
};

//Class 8th

class EconomicSlowdown : public MarketEvent {
private:
    double percentage; 
public:
    EconomicSlowdown(double pct = 10.0);
    void applyEffect(business &b) override;
};

//class 9th 

class Products{
    string name;
    double price;
    int stock;

    public:
    Products(string n, double p, int s);
    double InventoryVal();
    void productshow();
};

//Class 10th

class MonteCarloSimulator {
public:
    static void runSimulation(const business &b, int simCount = 5000);
};

//Class 11th
class AltmanzScore{
    public:
    static double calculate(double Wcapital, double Assets, double liabilities, double MValue, double Sales, double RetainedE, double EBITvalue);

    static string getrisk(double score);
};

#endif