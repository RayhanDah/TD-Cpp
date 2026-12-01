#ifndef TRAINERCARD_H
#define TRAINERCARD_H
#include "Card.h"
#include <string>
using namespace std;

class TrainerCard : public Card{
private:
    string trainerEffect;
public:
    TrainerCard(string name,string effect);
    string getTrainerEffect();
    void displayInfo() override;
};

#endif