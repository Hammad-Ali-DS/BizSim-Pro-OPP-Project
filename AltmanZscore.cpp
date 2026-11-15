#include<iostream>
#include<string>
#include "AltmanZscore.h"
using namespace std;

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
