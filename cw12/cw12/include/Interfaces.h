#ifndef INTERFACES_H
#define INTERFACES_H

class IPassengerCar {
public:
    virtual void displayInfo() = 0;
    virtual ~IPassengerCar() {}
};

class IDeliveryVan {
public:
    virtual void displayInfo() = 0;
    virtual ~IDeliveryVan() {}
};

class ITruck {
public:
    virtual void displayInfo() = 0;
    virtual ~ITruck() {}
};

class IVehicleFactory {
public:
    virtual IPassengerCar* createPassengerCar() = 0;
    virtual IDeliveryVan* createDeliveryVan() = 0;
    virtual ITruck* createTruck() = 0;
    virtual ~IVehicleFactory() {}
};

#endif // INTERFACES_H
