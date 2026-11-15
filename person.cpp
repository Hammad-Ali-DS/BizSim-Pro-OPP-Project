#include<iostream>
#include<string>
#include"person.h"
using namespace std;


    person::person(string n, int ag){
        name=n, age=ag;
    }
    void person::pshow(){
        cout<<"Name: "<<name<<endl<<"Age : "<<age<<endl;
    }
    
