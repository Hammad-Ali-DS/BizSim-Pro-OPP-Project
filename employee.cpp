#include<iostream>
#include<string>
#include"person.h"
#include"employee.h"
using namespace std;


    employee::employee(string n, int ag, string r, double sal ): person(n, ag){
        role=r, salary=sal;
    }
    void employee::showemployee(){
        pshow();
        cout<<"Role : "<<role<<endl<<"Salary : "<<salary<<endl;
        
    }
