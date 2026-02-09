#pragma once
#include "ParkingBuilding.h"

class EntranceGate {
    public:
    shared_ptr<Ticket> allocate(Vehicle vehicle, ParkingBuilding building){
        return building.allocate(vehicle);
    }
};