#ifndef POKEMON_CARD_H
#define POKEMON_CARD_H
#include "card.h"
#include <string>
#include <tuple>
#include <vector>
using namespace std;

class PokemonCard : public Card {
private:
    string pokemonType;
    string familyName;
    int evolutionLevel;
    int maxHP;
    int hp;
    vector<tuple<int, int, string, int>> attacks;
public:
    PokemonCard(string name, string type, string family,int evolution, int maxHitPoints,int cost1, string description1, int damage1,int cost2, string description2, int damage2);
    void displayInfo() override;
    int getHP();
    void takeDamage(int damage);
    void heal();
    void attachEnergy();
    string getAttackDescription(int attackIndex);
    int getAttackDamage(int attackIndex);
};

#endif