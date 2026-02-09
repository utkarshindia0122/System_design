#pragma once
#include<iostream>
using namespace std;
class Payment{
    public:
    bool pay(int Cost){
        // Simulating payment processing
        cout<<"Processing payment of amount: "<<Cost<<endl;
        return true; // Assuming payment is always successful for this simulation
    }
};