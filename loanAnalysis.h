#include<iostream>
using namespace std;
#ifndef loanAnalysis_h
#define loanAnalysis_h

class loanAnalysis{
    double pamount, Aduration, loanInterest;
    public:
    loanAnalysis(double a, double b, double c);

    double calInterest()const;
    double Repayment()const;
    double Installment()const;

    void showLoanAnalysis();

};
#endif