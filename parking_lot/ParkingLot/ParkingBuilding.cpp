#include "ParkingBuilding.h"

ParkingBuilding::ParkingBuilding(unordered_set<shared_ptr<ParkingLevel>> levels){
    this->levels = levels;
}
shared_ptr<Ticket> ParkingBuilding::allocate(Vehicle vehicle){
    for(auto &level : levels){
        if(level->hasAvailability(vehicle.getVehicleType())){
            shared_ptr<ParkingSpot> spot = level->park(vehicle.getVehicleType());
            shared_ptr<Ticket> T = make_shared<Ticket>(vehicle, level, spot);
            return T;
        }
    }
    return NULL;
}
void ParkingBuilding::release(shared_ptr<Ticket> ticket){
    shared_ptr<ParkingLevel> level = ticket->getLevel();
    shared_ptr<ParkingSpot> spot = ticket->getSpot();
    Vehicle vehicle = ticket->getVehicle();
    level->unPark(vehicle.getVehicleType(), spot);
}
