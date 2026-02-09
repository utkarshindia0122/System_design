#pragma once
#include "ParkingSpotLookupStrategy.h"

class RandomLookupStrategy : public ParkingSpotLookupStrategy{
public:
    shared_ptr<ParkingSpot> selectSpot(unordered_set<shared_ptr<ParkingSpot>> spots)override{
        for(auto &s :spots){
            if(s->isSpotFree()){
                return s;
            }
        }
        return NULL;
    }
    virtual ~RandomLookupStrategy() = default;
};