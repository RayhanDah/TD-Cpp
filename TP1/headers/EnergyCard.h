#ifndef ENERGYCARD_H
#define ENERGYCARD_H
#include "Card.h"
#include <string>
using namespace std;

class EnergyCard: public Card{
private:
    string energyType;
public:
    EnergyCard(string type);
    string getEnergyType();
    void displayInfo() override;
};

#endif