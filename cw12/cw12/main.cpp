#include <iostream>
#include "Interfaces.h"
#include "Factories.h"

using namespace std;

int main() {
    IVehicleFactory* factory = nullptr;
    IPassengerCar* car = nullptr;
    IDeliveryVan* van = nullptr;
    ITruck* truck = nullptr;

    cout << "=== TEST 1: Konfiguracja pojazdow spalinowych ===" << endl;
    factory = new CombustionVehicleFactory();
    car = factory->createPassengerCar();
    van = factory->createDeliveryVan();
    truck = factory->createTruck();

    car->displayInfo();
    van->displayInfo();
    truck->displayInfo();

    delete car; delete van; delete truck; delete factory;

    cout << "\n=== TEST 2: Konfiguracja pojazdow elektrycznych ===" << endl;
    factory = new ElectricVehicleFactory();
    car = factory->createPassengerCar();
    van = factory->createDeliveryVan();
    truck = factory->createTruck();

    car->displayInfo();
    van->displayInfo();
    truck->displayInfo();

    delete car; delete van; delete truck; delete factory;

    cout << "\n=== TEST 3: Konfiguracja pojazdow hybrydowych ===" << endl;
    factory = new HybridVehicleFactory();
    car = factory->createPassengerCar();
    van = factory->createDeliveryVan();
    truck = factory->createTruck();

    car->displayInfo();
    van->displayInfo();
    truck->displayInfo();

    delete car; delete van; delete truck; delete factory;

    cin.get();
    return 0;
}
