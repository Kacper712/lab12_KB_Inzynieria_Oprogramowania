#ifndef FACTORIES_H
#define FACTORIES_H

#include "Interfaces.h"

class CombustionVehicleFactory : public IVehicleFactory {
public:
    IPassengerCar* createPassengerCar() override;
    IDeliveryVan* createDeliveryVan() override;
    ITruck* createTruck() override;
};
class ElectricVehicleFactory : public IVehicleFactory {
public:
    IPassengerCar* createPassengerCar() override;
    IDeliveryVan* createDeliveryVan() override;
    ITruck* createTruck() override;
};
class HybridVehicleFactory : public IVehicleFactory {
public:
    IPassengerCar* createPassengerCar() override;
    IDeliveryVan* createDeliveryVan() override;
    ITruck* createTruck() override;
};

#endif // FACTORIES_H
