#include "headers/EnergyCard.h"
#include <iostream>

using namespace std;

EnergyCard::EnergyCard(string type) : Card("Energy") {
    energyType = type;
}
string EnergyCard::getEnergyType() {
    return energyType;
}
void EnergyCard::displayInfo() {
    cout << "Energy Card - Type: " << energyType << endl;
}