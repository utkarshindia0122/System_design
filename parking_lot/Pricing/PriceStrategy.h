#pragma once
#include "../Ticket.h"
class PricingStrategy{
public:
    virtual int calculateCost(shared_ptr<Ticket> ticket)=0;
};