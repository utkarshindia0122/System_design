#pragma once
#include<unordered_set>
#include "../Entity/parkingSpot.h"
#include "../LookupStrategy/ParkingSpotLookupStrategy.h"

class ParkingSpotManager{
    private:
    unordered_set<shared_ptr<ParkingSpot>> parkingSpots;
    shared_ptr<ParkingSpotLookupStrategy> lookupStrategy;

    public:
    ParkingSpotManager(unordered_set<shared_ptr<ParkingSpot>> &spots,
                                 shared_ptr<ParkingSpotLookupStrategy> strategy);

    shared_ptr<ParkingSpot> park();
    void unPark(shared_ptr<ParkingSpot> spot);
    bool hasFreeSpot();
};