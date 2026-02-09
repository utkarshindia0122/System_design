#pragma once
#include "../Pricing/CostComputation.h"
#include "../Payment/Payment.h"
#include "ParkingBuilding.h"

class ExitGate{
private:
    shared_ptr<CostComputation>costComputation;
    Payment payment;
public:

    ExitGate(shared_ptr<CostComputation> costComputation){
        this->costComputation = costComputation;
    }
    bool completeExit(shared_ptr<Ticket> ticket, ParkingBuilding building){
        double cost = costComputation->computeCost(ticket);
        bool success = payment.pay(cost);
        cout<<"Total cost for parking: "<<cost<<endl;
        if(!success){
            cout<<"Payment failed. Please try again."<<endl;
            return false;
        }
        building.release(ticket);
        return true;
    }
};