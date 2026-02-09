#pragma once
#include<string>
using namespace std;
class ParkingSpot{
private:
    string spotID;
    bool isFree = true;

public:
    ParkingSpot(string s){
        this->spotID = s;
    }

    bool isSpotFree(){
        return this->isFree;
    }

    void occupySpot(){
        this->isFree = false;
    }

    void releaseSpot(){
        this->isFree = true;
    }

    string getSpotId(){
        return this->spotID;
    }
};
