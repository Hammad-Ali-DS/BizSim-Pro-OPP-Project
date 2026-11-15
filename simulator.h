#ifndef SIMULATOR_H
#define SIMULATOR_H

#include <iostream>
#include <string>
#include <random>
#include "business.h"

using namespace std;

class MonteCarloSimulator {
public:
    static void runSimulation(const business &b, int simCount = 5000);
};

#endif 