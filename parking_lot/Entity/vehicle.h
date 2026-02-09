#pragma once
#include <string>
#include "../enums/vehicleType.h"
using namespace std;

class Vehicle{
private:
    string vehicleNumber;
    VehicleType vehicleType;

public:
    Vehicle(string vehicleNumber, VehicleType vehicleType){
        this->vehicleNumber = vehicleNumber;
        this->vehicleType = vehicleType;
    }

    string getVehicleNumber(){
        return this->vehicleNumber;
    }

    VehicleType getVehicleType(){
        return this->vehicleType;
    }
};
