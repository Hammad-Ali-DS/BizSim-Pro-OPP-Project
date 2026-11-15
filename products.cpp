#include<iostream>
#include<string>
#include<vector>
#include "Products.h"
using namespace std;


    Products::Products(string n, double p, int s){
        name=n, price=p, stock=s;
    }

    double Products::InventoryVal(){
        return (price* stock);
    }
    void Products::productshow(){
        cout<<"Item Name       : "<<name<<endl;
        cout<<"Item Price      : "<<price<<" PKR"<<endl;
        cout<<"Stock QTY       : "<<stock<<" Units"<<endl;
        cout<<"Stock Value     : "<<InventoryVal()<<" PKR"<<endl;
    }
