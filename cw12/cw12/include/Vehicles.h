#ifndef VEHICLES_H
#define VEHICLES_H

#include "Interfaces.h"

class CombustionPassengerCar : public IPassengerCar {
public:
    void displayInfo() override;
};
class CombustionDeliveryVan : public IDeliveryVan {
public:
    void displayInfo() override;
};
class CombustionTruck : public ITruck {
public:
    void displayInfo() override;
};
class ElectricPassengerCar : public IPassengerCar {
public:
    void displayInfo() override;
};
class ElectricDeliveryVan : public IDeliveryVan {
public:
    void displayInfo() override;
};
class ElectricTruck : public ITruck {
public:
    void displayInfo() override;
};
class HybridPassengerCar : public IPassengerCar {
public:
    void displayInfo() override;
};
class HybridDeliveryVan : public IDeliveryVan {
public:
    void displayInfo() override;
};
class HybridTruck : public ITruck {
public:
    void displayInfo() override;
};

#endif // VEHICLES_H
