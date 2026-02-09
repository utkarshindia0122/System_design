#include "ParkingLevel.h"
#include "../spotManager/parkingSpotManager.h"
#include "../spotManager/twoWheelerManager.h"
#include "../spotManager/fourWheelerManager.h"

ParkingLevel::ParkingLevel(int levelNumber,unordered_map<VehicleType, shared_ptr<ParkingSpotManager>> managers){
    this->levelNumber = levelNumber;
    this->managers = managers;
}

bool ParkingLevel::hasAvailability(VehicleType type){
    return managers[type]->hasFreeSpot();
}

shared_ptr<ParkingSpot> ParkingLevel::park(VehicleType type){
    return managers[type]->park();
}

void ParkingLevel::unPark(VehicleType type, shared_ptr<ParkingSpot> spot){
    managers[type]->unPark(spot);
}

int ParkingLevel::getLevelNumber(){
    return this->levelNumber;
}
