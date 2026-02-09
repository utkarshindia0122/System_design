#pragma once
#include<unordered_set>
#include "../Entity/parkingSpot.h"
#include "ParkingLevel.h"
#include "../Ticket.h"

class ParkingBuilding {
    private:
    unordered_set<shared_ptr<ParkingLevel>> levels;

    public:
    ParkingBuilding(unordered_set<shared_ptr<ParkingLevel>> levels);
    shared_ptr<Ticket> allocate(Vehicle vehicle);
    void release(shared_ptr<Ticket> ticket);
};
