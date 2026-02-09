#pragma once
#include<unordered_map>
#include "../Entity/vehicle.h"
#include "../Entity/parkingSpot.h"
#include "../spotManager/parkingSpotManager.h"
using namespace std;

class ParkingLevel{
    private:
    int levelNumber;
    unordered_map<VehicleType, shared_ptr<ParkingSpotManager>> managers;

    public:
    ParkingLevel(int levelNumber,unordered_map<VehicleType, shared_ptr<ParkingSpotManager>> managers);
    bool hasAvailability(VehicleType type);
    shared_ptr<ParkingSpot> park(VehicleType type);
    void unPark(VehicleType type, shared_ptr<ParkingSpot> spot);
    int getLevelNumber();
};