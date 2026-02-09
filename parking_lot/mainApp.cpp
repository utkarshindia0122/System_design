#include <unordered_map>
#include <map>
#include "ParkingLot/ParkingLot.h"
#include "ParkingLot/ParkingBuilding.h"
#include "ParkingLot/EntranceGate.h"
#include "ParkingLot/ExitGate.h"
#include "Pricing/CostComputation.h"
#include "Pricing/FixedPriceStrategy.h"
#include "LookupStrategy/ParkingSpotLookupStrategy.h"
#include "LookupStrategy/RandomLookupStrategy.h"
#include "Payment/Payment.h"
#include "Entity/vehicle.h"
#include "Entity/parkingSpot.h"
#include "Ticket.h"
#include "spotManager/fourWheelerManager.h"
#include "spotManager/twoWheelerManager.h"
#include "enums/vehicleType.h"

using namespace std;
int main(){
    auto strategy = make_shared<RandomLookupStrategy>();
    unordered_map<VehicleType, shared_ptr<ParkingSpotManager>> level1Managers;
    unordered_set<shared_ptr<ParkingSpot>> parkingSpots;
    parkingSpots.insert(make_shared<ParkingSpot>("S1"));
    parkingSpots.insert(make_shared<ParkingSpot>("S2"));
    unordered_set<shared_ptr<ParkingSpot>> parkingSpots2;
    parkingSpots2.insert(make_shared<ParkingSpot>("P1"));
    parkingSpots2.insert(make_shared<ParkingSpot>("P2"));

    level1Managers[VehicleType::TWO_WHEELER] 
        = make_shared<TwoWheelerSpotManager>
            (parkingSpots, strategy);
    level1Managers[VehicleType::FOUR_WHEELER] 
        = make_shared<FourWheelerSpotManager>
            (parkingSpots2, strategy);
    auto level1 = make_shared<ParkingLevel>(1, level1Managers);

    unordered_set<shared_ptr<ParkingLevel>> managers;
    managers.insert(level1);

    auto parkingBuilding = make_shared<ParkingBuilding>(managers);

    auto entranceGate = make_shared<EntranceGate>();
    auto costComputation = make_shared<CostComputation>(make_shared<FixedPricingStrategy>());
    auto exitGate = make_shared<ExitGate>(costComputation);
    ParkingLot parkingLot(*parkingBuilding, *entranceGate, *exitGate);
    Vehicle vehicle1("KA-01-1234", VehicleType::FOUR_WHEELER);
    Vehicle vehicle2("KA-01-5678", VehicleType::TWO_WHEELER);

    shared_ptr<Ticket> ticket1 = parkingLot.allocate(vehicle1);
    if(ticket1 != NULL){
        cout<<"Vehicle "<<vehicle1.getVehicleNumber()<<" parked at level "
            <<ticket1->getLevel()->getLevelNumber()<<" spot "<<
                ticket1->getSpot()->getSpotId()<<endl;
    } else {
        cout<<"No parking spot available for vehicle "<<vehicle1.getVehicleNumber()<<endl;
    }
    shared_ptr<Ticket> ticket2 = parkingLot.allocate(vehicle2);
    if(ticket2 != NULL){
        cout<<"Vehicle "<<vehicle2.getVehicleNumber()<<" parked at level "
            <<ticket2->getLevel()->getLevelNumber()<<" spot "<<
                ticket2->getSpot()->getSpotId()<<endl;  
    } else {
        cout<<"No parking spot available for vehicle "<<vehicle2.getVehicleNumber()<<endl;
    }

    parkingLot.release(ticket1);
        cout<<"Vehicle "<<vehicle1.getVehicleNumber()<<" exited the parking lot."<<endl;    
    parkingLot.release(ticket2);
        cout<<"Vehicle "<<vehicle2.getVehicleNumber()<<" exited the parking lot."<<endl;

    return 0;
}