#include "Vehicles.h"
#include <iostream>

using namespace std;
void CombustionPassengerCar::displayInfo() {
    cout << "[Produkt] Samochod osobowy: naped spalinowy" << endl;
}
void CombustionDeliveryVan::displayInfo() {
    cout << "[Produkt] Samochod dostawczy: naped spalinowy" << endl;
}
void CombustionTruck::displayInfo() {
    cout << "[Produkt] Samochod ciezarowy: naped spalinowy" << endl;
}
void ElectricPassengerCar::displayInfo() {
    cout << "[Produkt] Samochod osobowy: naped elektryczny" << endl;
}
void ElectricDeliveryVan::displayInfo() {
    cout << "[Produkt] Samochod dostawczy: naped elektryczny" << endl;
}
void ElectricTruck::displayInfo() {
    cout << "[Produkt] Samochod ciezarowy: naped elektryczny" << endl;
}
void HybridPassengerCar::displayInfo() {
    cout << "[Produkt] Samochod osobowy: naped hybrydowy" << endl;
}
void HybridDeliveryVan::displayInfo() {
    cout << "[Produkt] Samochod dostawczy: naped hybrydowy" << endl;
}
void HybridTruck::displayInfo() {
    cout << "[Produkt] Samochod ciezarowy: naped hybrydowy" << endl;
}
