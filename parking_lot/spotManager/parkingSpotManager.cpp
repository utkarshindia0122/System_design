#include "parkingSpotManager.h"

ParkingSpotManager::ParkingSpotManager(unordered_set<shared_ptr<ParkingSpot>>& spots,
                                 shared_ptr<ParkingSpotLookupStrategy> strategy){
    this->parkingSpots = spots;
    this->lookupStrategy = strategy;
}

shared_ptr<ParkingSpot> ParkingSpotManager::park(){
    if(!hasFreeSpot()){
        throw "No free spot available";
    }
    shared_ptr<ParkingSpot> spot = lookupStrategy->selectSpot(parkingSpots);
    spot->occupySpot();
    return spot;
}

void ParkingSpotManager::unPark(shared_ptr<ParkingSpot> spot){
    for(auto &s : parkingSpots){
        if(s->getSpotId() == spot->getSpotId()){
            s->releaseSpot();
            return;
        }
    }
}
bool ParkingSpotManager::hasFreeSpot(){
    for(auto &s : parkingSpots){
        if(s->isSpotFree()){
            return true;
        }
    }
    return false;
}