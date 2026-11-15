#ifndef MARKETEVENT_H
#define MARKETEVENT_H

#include <iostream>
#include <string>
#include "business.h"

using namespace std;

class MarketEvent {
public:
    virtual void applyEffect(business &b) = 0; 
    virtual ~MarketEvent() {}                  
};

class DemandIncrease : public MarketEvent {
private:
    double percentage; 
public:
    DemandIncrease(double pct = 15.0);
    void applyEffect(business &b) override;
};

class EconomicSlowdown : public MarketEvent {
private:
    double percentage; 
public:
    EconomicSlowdown(double pct = 10.0);
    void applyEffect(business &b) override;
};

#endif 