#pragma once
#include "PriceStrategy.h"
class FixedPricingStrategy : public PricingStrategy {
   public:
    int calculateCost(shared_ptr<Ticket> /* ticket */) override {
        return 100;
    }
    virtual ~FixedPricingStrategy() = default;
};