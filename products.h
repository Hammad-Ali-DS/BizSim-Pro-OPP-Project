#include<iostream>
#include<string>
#include<vector>
#ifndef products_h
#define products_h
using namespace std;
class Products{
    string name;
    double price;
    int stock;

    public:
    Products(string n, double p, int s);
    double InventoryVal();
    void productshow();
};

#endif