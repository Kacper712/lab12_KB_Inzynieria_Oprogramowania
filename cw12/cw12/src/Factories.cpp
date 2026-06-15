#include "Factories.h"
#include "Vehicles.h"
IPassengerCar* CombustionVehicleFactory::createPassengerCar() {
    return new CombustionPassengerCar();
}
IDeliveryVan* CombustionVehicleFactory::createDeliveryVan() {
    return new CombustionDeliveryVan();
}
ITruck* CombustionVehicleFactory::createTruck() {
    return new CombustionTruck();
}
IPassengerCar* ElectricVehicleFactory::createPassengerCar() {
    return new ElectricPassengerCar();
}
IDeliveryVan* ElectricVehicleFactory::createDeliveryVan() {
    return new ElectricDeliveryVan();
}
ITruck* ElectricVehicleFactory::createTruck() {
    return new ElectricTruck();
}
IPassengerCar* HybridVehicleFactory::createPassengerCar() {
    return new HybridPassengerCar();
}
IDeliveryVan* HybridVehicleFactory::createDeliveryVan() {
    return new HybridDeliveryVan();
}
ITruck* HybridVehicleFactory::createTruck() {
    return new HybridTruck();
}
