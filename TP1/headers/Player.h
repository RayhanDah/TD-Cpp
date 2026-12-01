#ifndef PLAYER_H
#define PLAYER_H
#include "card.h"
#include "PokemonCard.h"
#include <string>
#include <vector>
using namespace std;

class Player {
private:
    string playerName;
    vector<Card*> benchCards;
    vector<PokemonCard*> actionCards;
public:
    Player(string name);
    ~Player();
    void addCardToBench(Card* card);
    void activatePokemonCard(int index);
    void attachEnergyCard(int benchIndex, int actionIndex);
    void displayBench();
    void displayAction();
    void attack(int myPokemonIndex, int attackIndex, Player& opponent, int opponentPokemonIndex);
    void useTrainer(int index);
};

#endif