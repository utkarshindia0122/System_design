#pragma once
#include "PriceStrategy.h"
class CostComputation{
private:
    shared_ptr<PricingStrategy> pricingStrategy;

public:
    CostComputation(shared_ptr<PricingStrategy> strategy){
        this->pricingStrategy = strategy;
    }
    int computeCost(shared_ptr<Ticket> ticket){
        return pricingStrategy->calculateCost(ticket);
    }
};
