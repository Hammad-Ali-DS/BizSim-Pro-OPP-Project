#include<iostream>
#include<string>
#include "loanAnalysis.h"
using namespace std;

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

