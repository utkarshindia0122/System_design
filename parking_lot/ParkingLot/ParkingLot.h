#pragma once
#include "ParkingBuilding.h"
#include "EntranceGate.h"
#include "ExitGate.h"

class ParkingLot{
private:
    ParkingBuilding building;
    EntranceGate entranceGate;
    ExitGate exitGate;

public:
    ParkingLot(ParkingBuilding building, EntranceGate entranceGate, ExitGate exitGate)
        :building(building), entranceGate(entranceGate), exitGate(exitGate) {}

    shared_ptr<Ticket> allocate(Vehicle vehicle){
        return entranceGate.allocate(vehicle, building);
    }

    void release(shared_ptr<Ticket> ticket){
        exitGate.completeExit(ticket, building);
    }
};