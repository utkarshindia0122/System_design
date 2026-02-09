#pragma once
#include "../LookupStrategy/ParkingSpotLookupStrategy.h"
#include "parkingSpotManager.h"

class FourWheelerSpotManager : public ParkingSpotManager{
    public:
    FourWheelerSpotManager(unordered_set<shared_ptr<ParkingSpot>> &building, shared_ptr<ParkingSpotLookupStrategy> strategy):ParkingSpotManager(building, strategy){}
};