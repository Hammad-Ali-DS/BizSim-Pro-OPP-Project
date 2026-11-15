# BizSim Pro

**BizSim Pro** is an interactive, terminal-based business management and financial risk simulation system written in C++. Built using core Object-Oriented Programming (OOP) principles, it allows users to manage business finances, track inventory, evaluate loans, calculate break-even thresholds, and run financial distress and Monte Carlo risk simulations.

---

## Live Demo

Test and run the application directly in your browser without local setup:  
[Run BizSim Pro on OneCompiler](https://onecompiler.com/cpp/4584ycq5w)

---

## Key Features

* **Business Overview & Accounting:** Track total revenue, expenses, net profit, profit margin percentage, and Return on Investment (ROI) in real time.
* **Inventory Management:** Add, view, and remove products while dynamically calculating unit stock values and total inventory valuation.
* **Team & Customer Directory:** View employee profiles (roles and salaries) and customer purchase records.
* **Loan Simulator:** Calculate total interest, total repayment amounts, and monthly installments based on principal, duration, and annual interest rates.
* **Break-Even Analysis:** Determine the exact minimum unit sales required to cover fixed monthly expenses based on unit contribution margins.
* **Altman Z-Score Analysis:** Evaluate financial health and bankruptcy risk using working capital, retained earnings, EBIT, market value, sales, assets, and liabilities, categorizing results into Safe, Grey, or Distress zones.
* **Monte Carlo Risk Simulation:** Execute thousands of randomized financial scenarios using normal probability distributions (`std::mt19937` and `std::normal_distribution`) to estimate profit/loss probabilities, average simulated profit, and best/worst-case outcomes.
* **Market Event Simulation:** Apply dynamic macroeconomic shocks (such as a Demand Surge or Economic Slowdown) and observe their immediate impact on business financials.
* **Executive Dashboard:** View a consolidated summary of key performance indicators (KPIs), capital funding, break-even metrics, and distress scores.

---

## Object-Oriented Architecture

The codebase is structured around modular C++ classes demonstrating key OOP concepts:

* **Encapsulation:** `business`, `Products`, and `loanAnalysis` protect internal financial states and expose clean getter/setter and calculation methods.
* **Inheritance:** `employee` and `customer` inherit shared attributes (`name`, `age`) and display methods from the `person` base class.
* **Polymorphism:** `MarketEvent` serves as an abstract base class with a pure virtual `applyEffect()` method overridden by `DemandIncrease` and `EconomicSlowdown`.
* **Static Utility Design:** `AltmanzScore` and `MonteCarloSimulator` provide stateless, reusable analytical engines.

---

## Getting Started

### Prerequisites

* A C++ compiler supporting C++11 or later (e.g., `g++`, `clang++`, or MSVC).

### Compilation & Execution

1. **Clone the repository:**
   ```bash
   git clone [https://github.com/Hammad-Ali-DS/BizSim-Pro-OPP-Project.git](https://github.com/Hammad-Ali-DS/BizSim-Pro-OPP-Project.git)
   cd BizSim-Pro-OPP-Project
