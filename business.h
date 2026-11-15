#include<iostream>
#include<string>
#ifndef BUSINESS_h
#define BUSINESS_h
using namespace std;

class business{   //Class 1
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

#endif