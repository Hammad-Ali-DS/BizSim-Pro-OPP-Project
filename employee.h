#include<iostream>
#include<string>
#include "person.h"
#ifndef employee_h
#define employee_h
using namespace std;
class employee: public person{
    
    string role;
    double salary;

    public:
    employee(string n, int ag, string r, double sal );
    void showemployee();
};
#endif