#include<iostream>
#include<string>
#ifndef person_h
#define person_h
using namespace std;
class person{
    protected:
    string name;
    int age;
    public:
    person(string n, int ag);
    void pshow();
    
};
#endif