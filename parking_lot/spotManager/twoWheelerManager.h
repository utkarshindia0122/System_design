#pragma once
#include "parkingSpotManager.h"

class TwoWheelerSpotManager : public ParkingSpotManager{
    public:
    TwoWheelerSpotManager(unordered_set<shared_ptr<ParkingSpot>> &building, 
        shared_ptr<ParkingSpotLookupStrategy> strategy):ParkingSpotManager(building, strategy){}
};