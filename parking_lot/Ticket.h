#pragma once
#include<string>
#include<ctime>
#include <memory>
#include "Entity/vehicle.h"
#include "ParkingLot/ParkingLevel.h"

using namespace std;

class Ticket{
private:
    Vehicle vehicle;
    shared_ptr<ParkingLevel> level;
    shared_ptr<ParkingSpot> spot;
    time_t timeNow;

public:
    Ticket(Vehicle vehicle, shared_ptr<ParkingLevel> level, shared_ptr<ParkingSpot> spot) 
            : vehicle(vehicle), level(level), spot(spot), timeNow(time(0)) { }

    Vehicle getVehicle(){
        return this->vehicle;
    }

    shared_ptr<ParkingLevel> getLevel(){
        return this->level;
    }

    shared_ptr<ParkingSpot> getSpot(){
        return this->spot;
    }

    time_t getEntryTime(){
        return this->timeNow;
    }
};