#include<iostream>
#include<string>
#include"person.h"
#include"customer.h"
using namespace std;

    customer::customer(string n, double p): person(n, 0){
        purchases=p;
    }
    void customer::show_customer(){
        cout<<"Name : "<<person::name<<endl;
        cout<<"Total Purchases : "<<purchases<<endl;
    }