#include <iostream>
#include<string>
#include <vector>
#include<cmath>
#include <random>
#include <limits>
#include "person.h"
#include "business.h"
#include "Products.h"
#include "customer.h"
#include "employee.h"
#include "altmanzscore.h"
#include "loananalysis.h"
#include "marketevent.h"
#include "simulator.h"

using namespace std;



void displayDashboard(const business &b, double breakEvenUnits, double score) {
    cout << "\n=======================================================" << endl;
    cout << "                BIZSIM PRO DASHBOARD                   " << endl;
    cout << "=======================================================" << endl;
    cout << " Business Name       : " << b.getName() << endl;
    cout << " Capital Funded      : PKR " << b.getStartingCapital() << endl;
    cout << " Monthly Revenue     : PKR " << b.getRevenue() << endl;
    cout << " Monthly Expenses    : PKR " << b.getExpense() << endl;
    cout << " Net Operating Profit: PKR " << b.calculateProfit() << endl;
    cout << " Profit Margin       : " << b.calculateProfitMargin() << "%" << endl;
    cout << " Return on Investment: " << b.calculateROI() << "%" << endl;
    cout << " Break-Even Units    : " << breakEvenUnits << " units"<< endl;
    cout << "-------------------------------------------------------" << endl;
    cout << " FINANCIAL DISTRESS INDICATOR (Altman Z-Score)" << endl;
    cout << " Z-Score Value       : " << score << endl;
    cout << " Risk Zone           : " << AltmanzScore::getrisk(score) << endl;
    cout << "=======================================================" << endl;
}

int main(){
business b1;
vector <Products> item;
Products p1("Mouse", 1599, 3);
Products p2("Keyboard", 2699, 2);
item.push_back(p1);
item.push_back(p2);


int choice =-1;
while(choice!=0){
    cout << "\n==============================" << endl;
        cout << "         BIZSIM PRO           " << endl;
        cout << "==============================" << endl;
        cout << "1.  Business Overview" << endl;
        cout << "2.  Add Revenue" << endl;
        cout << "3.  Add Expense" << endl;
        cout << "4.  Inventory" << endl;
        cout << "5.  View Team & Customers" << endl;
        cout << "6.  Loan Simulator" << endl;
        cout << "7.  Break-Even Analysis" << endl;
        cout << "8.  Altman Z-Score Analysis" << endl;
        cout << "9.  Monte Carlo Risk Simulation" << endl;
        cout << "10. Apply Market Event" << endl;
        cout << "11. Full Executive Dashboard" << endl;
        cout << "0.  Exit" << endl;
        cout << "Select Option: ";
        cin >> choice;       
 

        switch(choice){
            case 1:{
                b1.overview();
                break;
            }
            case 2:{
                double a;
                cout<<"Enter Revenue Amount to Add (PKR): ";
                Revenue:
                cin>>a;
                if(a>0){
                    b1.setrevenue(a);
                }
                else{
                    cout<<"\nInvalid Input...! Enter Amount Greater Than RS:0.... : ";
                    goto Revenue;
                }
                break; // Option 2 : Revenue add break here
            }
            case 3:{
                double b;
                cout<<"Enter Expense Amount to Add (PKR): ";
                Expense:
                cin>>b;
                if(b>0){
                    b1.setexpense(b);
                }
                else {
                    cout<<"\n Invalid Input....! Enter Expeense Amount Greater than Rs: 0.... : ";
                    goto Expense;
                }
                break;
            }
            case 4:{
                int x=-1;
                
                while(x!=0){
                cout<<"\n 1. Display All Products";
                cout<<"\n 2. ADD New  Products";
                cout<<"\n 3. Remove a  Products";
                cout<<"\n 0. Return To Main Menu"<<endl;
                cout<<"Enter your Choice : ";
                cin>>x;
                    switch(x){
                        case 1:{
                         cout << "\n\n==============================================\n" << endl;
                         for(int i = 0; i < item.size(); i++){
                         cout << "Prduct No : " << (i + 1)<<endl; 
                         item[i].productshow();
                         cout<<"\n";
                            }
                        break;
                        }
                        case 2:{
                            int j=-1;
                            
                            cout<<"Enter the Number Of Products To ADD : ";
                            ProductNo:
                            cin>>j;
                            if( j==0 || j<=0){
                                cout<<"Please Enter a Valid Product Number : ";
                                goto ProductNo;
                            }
                            cin.ignore();
                            for(int i=0; i<j; i++){
                                string n;
                                double p;
                                int q;
                                
                                cout<<"Enter Product "<<i+1<<" Name :  ";
                                getline(cin, n);
                                cout<<endl<<"Enter Product "<<i+1<<" price :  ";
                                ProductPrice:
                                cin>>p;
                                if(p==0 || p<0){
                                    cout<<"\nProduct Price must be greater than 0.... Enter Again  : ";
                                   goto ProductPrice;
                                }
                                cout<<endl<<"Enter Product "<<i+1<<" Quantity :  ";
                                ProductQuantity:
                                cin>>q;
                                 if(q==0 || q<0){
                                    cout<<"\nProduct Quantity must be greater than 0.... Enter Again  : ";
                                   goto ProductQuantity;
                                }
                                cin.ignore();
                                
                                Products np(n, p, q);
                                item.push_back(np);
                                cout<<endl;
                            }
                            cout<<"Products Added Successfully...!"<<endl;
                        
                            
                            break;
                        }
                        case 3:{
                            if(item.empty()){
                                cout<<"\n No products available to remove"<<endl;
                            }
                            else{
                                int pid;
                                ProductRemoving:
                                cout<<"Enter the Product No. : ";
                                cin>>pid;
                                if(pid>0 && pid<=((int)item.size())){
                                    item.erase(item.begin()+(pid-1));
                                    cout<<"Product Remove Successfully"<<endl; 
                                }
                                else{
                                    cout<<"Invalid Input...! Product not exist... Try Again.."<<endl;
                                    goto ProductRemoving; 
                                }
                            }
                            break;
                        }
                        case 0:{
                            cout<<"\n Going to Main Menu....!"<<endl;
                            break;
                        }
                        default:{
                            cout<<"\n\n\nSelect A Valid Option between 0-3"<<endl;
                        }
                    }

                }
                break;
            }
            case 5:{
                employee e1("Saad", 25, "HR Manager", 49000);
                employee e2("Akram", 32, "Senoir Developer", 89500);

                vector <employee> elist;
                elist.push_back(e1);
                elist.push_back(e2);

                cout<<"\n\n\n ============== Employee's =============="<<endl;
                for(int a=0; a<elist.size(); a++ ){
                    elist[a].showemployee();
                    cout<<"\n"<<endl;
                }

                customer c1("Yasir", 7200);
                customer c2("Abdul", 9860);
                vector <customer> clist;
                clist.push_back(c1);
                clist.push_back(c2);
                cout<<"\n\n\n ============== Customers =============="<<endl;
                for(int j=0; j<clist.size(); j++){
                    clist[j].show_customer();
                    cout<<"\n"<<endl;
                }
                break;
            }
            case 6:{
                double pa, duration, interest;
                cout<<"Enter Loan Principle Amount (PKR) : "; Pamount: cin>>pa;
                if(pa<=0){
                    cout<<"Invalid Input...Enter Amount Again : ";
                    goto Pamount;
                }

                cout<<"Enter Loan Duration (Years) : "; LDuration: cin>>duration;
                if(duration<=0){
                    cout<<"Invalid Input... Enter Duration Again : ";
                    goto LDuration;
                }
                cout<<"Enter Loan Annual Interest Rate (%) : "; Irate: cin>>interest;
                if(interest<0){
                    cout<<"Invalid Input... Enter interest Rate Again : ";
                }

                loanAnalysis a1(pa, duration, interest);
                a1.showLoanAnalysis();
                break;
            }
            case 7:{
                cout<<"\n\n\n--- Break Even Analysis ---"<<endl;

                double texpense, S_price, P_price, margin, resultant;
                cout<<"Enter Fixed cost (Montly Fixed Expenses)     : "; FExpense: cin>>texpense;
                if(texpense<=0){ cout<<"Invalid Input.... Enter Fixed Cost Again     : "; goto FExpense; }

                cout<<"Enter Selling-cost Per Unit                  : "; Scost:   cin>>S_price;
                if(S_price<=0){ cout<<"Invalid Input.... Enter Selling Price Again  : "; goto Scost; }

                cout<<"Enter Production Cost Per Unit               : "; Pcost:   cin>>P_price;
                if(P_price<=0){ cout<<"Invalid Input... Enter Production Cost Again : "; goto Pcost; }

                margin= S_price-P_price;
                if(margin<=0){ cout << "\nError: Contribution margin is zero or negative. Break-even cannot be reached." << endl;}
                else{
                    resultant=(texpense/margin);
                    cout<<"\n\n Break-Even Required Sales : "<<(int)ceil(resultant)<<" Units Per Month"<<endl;
                    cout<<"You Must sale Minimum \" "<<(int)ceil(resultant)<<" \" Units to cover your \" RS: "<<texpense<<" \" Expenses...!\n\n\n\n";
                }
                break;
            }
            case 8:{
                AltmanzScore z;
                double wc, lia, asset, retain, ebit, mv, sale;
                
                cout<<"Enter Asset Value (PKR)                : "; TAsset:  cin>>asset;
                if(asset<0){  cout<<"Invalid Input... Enter Asset Value Again      : "; goto TAsset;  }
                
                cout<<"Enter Liabilities (PKR)                : "; TLia:    cin>>lia;
                if(lia<0){  cout<<"Invalid Input... Enter Liabilities (pkr)        : "; goto TLia;  }
                
                cout<<"Enter Retained Erning (PKR)            : "; TRetain: cin>>retain;
                if(retain<0){  cout<<"Invalid Input... Enter Retained Erning Again : "; goto TRetain;  }
        
                cout<<"Enter EBIT- operating Income (PKR)     : "; TEBIT:   cin>>ebit;
                if(ebit<0){  cout<<"Invalid Input... Enter operating Income Again  : "; goto TEBIT;  }
        
                cout<<"Enter Market Value (PKR)               : "; MVAAl:   cin>>mv;
                if(mv<0){  cout<<"Invalid Input... Enter Market Value Again        : "; goto MVAAl;  }
        
                cout<<"Enter Sales Value (PKR)                : "; TSales:  cin>>sale;
                if(sale<0){  cout<<"Invalid Input... Enter Sales (PKR) Again       : "; goto TSales;  }
                wc=asset-lia;
                // z.calculate(wc, asset, lia, mv, sale, retain, ebit);
                
                cout << "\nCalculated Altman Z-Score: " << z.calculate(wc, asset, lia, mv, sale, retain, ebit) << endl;
                cout << "Category: " << z.getrisk(z.calculate(wc, asset, lia, mv, sale, retain, ebit)) << endl;
        

                break;
            }
            case 9:{
                int sims;
                cout << "Enter Number of Simulations to Run (e.g., 5000): "; TSIMS: cin >> sims;
                if(sims<0){  cout<<"Invalid Input... Enter Simulation Again       : "; goto TSIMS;  }

                MonteCarloSimulator::runSimulation(b1, sims);
                
                break;
            }
            case 10:{
                
                cout << "\nSelect Market Event to Simulate:" << endl;
                cout << "1. Demand Surge (+15% Revenue)" << endl;
                cout << "2. Economic Slowdown (+10% Operating Overhead)" << endl;
                int evChoice;
                cin >> evChoice;
                if (evChoice == 1) {
                    DemandIncrease surge(15.0);
                    surge.applyEffect(b1);
                } else if (evChoice == 2) {
                    EconomicSlowdown slowdown(10.0);
                    slowdown.applyEffect(b1);
                } else {
                    cout << "Invalid event choice." << endl;
                }
                break;
            }
            case 11:{

                double Z = AltmanzScore::calculate(400000, 2000000, 300000, 250000, b1.getRevenue(), 800000, b1.calculateProfit());
                displayDashboard(b1, 250, Z);
                break;
            }
            
            case 0:{
                cout<<"\n Exiting BizSim Pro. Thank you!"<<endl;
                break;
            }
            default:
            cout<<"\n\n\nInvalid selection! Please enter a number from 0 to 11."<<endl;
        
    
    
        }
}

    

return 0;

}