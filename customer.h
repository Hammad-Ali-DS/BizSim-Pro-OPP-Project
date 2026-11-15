#include<iostream>
#include<string>
#include "person.h"
#ifndef customer_h
#define customer_h
using namespace std;

class customer: public person{
    double purchases;
    public:
    customer(string n, double p);
    void show_customer();
};

#endif