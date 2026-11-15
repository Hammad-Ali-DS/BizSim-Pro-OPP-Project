#include <iostream>
#include <string>
#include "business.h"
#include "MarketEvent.h"

using namespace std;

// DemandIncrease definitions
DemandIncrease::DemandIncrease(double pct) : percentage(pct) {}

void DemandIncrease::applyEffect(business &b){ 
    double currentRev = b.getRevenue();
    double addedRev = currentRev * (percentage / 100.0);
    b.setrevenue(addedRev);
    cout << "\n[MARKET EVENT] Demand Surge! Revenue increased by " << percentage << "% (+PKR " << addedRev << ")" << endl;
}

// EconomicSlowdown definitions
EconomicSlowdown::EconomicSlowdown(double pct) : percentage(pct) {}

void EconomicSlowdown::applyEffect(business &b){
    double currentRev = b.getRevenue();
    double lossRev = currentRev * (percentage / 100.0);
    b.setexpense(lossRev); // Represented as loss/overhead
    cout << "\n[MARKET EVENT] Economic Slowdown! Operating overhead increased by PKR " << lossRev << endl;
}