#include<iostream>
#include<string>
#include<random>
#include"business.h"
#include"simulator.h"
using namespace std;

    void MonteCarloSimulator::runSimulation(const business &b, int simCount) {
        if (simCount <= 0) simCount = 1000;

        random_device rd;
        mt19937 gen(rd());
        // Normal distribution around current revenue and expenses with 10% standard deviation
        normal_distribution<> revDist(b.getRevenue(), b.getRevenue() * 0.10);
        normal_distribution<> expDist(b.getExpense(), b.getExpense() * 0.08);

        int profitCount = 0;
        int lossCount = 0;
        double totalProfit = 0.0;
        double bestCase = -1e9;
        double worstCase = 1e9;

        for (int i = 0; i < simCount; ++i) {
            double simRev = revDist(gen);
            double simExp = expDist(gen);
            double simProfit = simRev - simExp;

            totalProfit += simProfit;
            if (simProfit > 0) profitCount++;
            else lossCount++;

            if (simProfit > bestCase) bestCase = simProfit;
            if (simProfit < worstCase) worstCase = simProfit;
        }

        double probProfit = ((double)profitCount / simCount) * 100.0;
        double probLoss = ((double)lossCount / simCount) * 100.0;
        double avgProfit = totalProfit / simCount;

        cout << "\n--- MONTE CARLO RISK SIMULATION ---" << endl;
        cout << "Total Simulations Run : " << simCount << endl;
        cout << "Probability of Profit : " << probProfit << "%" << endl;
        cout << "Probability of Loss   : " << probLoss << "%" << endl;
        cout << "Average Simulated Profit: PKR " << avgProfit << endl;
        cout << "Best-Case Scenario Profit: PKR " << bestCase << endl;
        cout << "Worst-Case Scenario Profit: PKR " << worstCase << endl;
    }
