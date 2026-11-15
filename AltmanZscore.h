#include<iostream>
#include<string>
#ifndef AltmanZscore_h
#define AltmanZscore_h
using namespace std;


class AltmanzScore{
    public:
    static double calculate(double Wcapital, double Assets, double liabilities, double MValue, double Sales, double RetainedE, double EBITvalue);

    static string getrisk(double score);
};

#endif