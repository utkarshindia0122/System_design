#pragma once
#include<unordered_set>
#include<memory>
#include "../Entity/parkingSpot.h"

class ParkingSpotLookupStrategy{
public:
    virtual shared_ptr<ParkingSpot> selectSpot(unordered_set<shared_ptr<ParkingSpot>> spots) = 0;
    virtual ~ParkingSpotLookupStrategy() = default;
};