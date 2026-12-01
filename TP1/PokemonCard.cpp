#include "headers/PokemonCard.h"
#include <iostream>
using namespace std;

PokemonCard::PokemonCard(string name, string type, string family, int evolution, int maxHitPoints, int cost1, string description1, int damage1, int cost2, string description2, int damage2) : Card(name) {
    pokemonType = type;
    familyName = family;
    evolutionLevel = evolution;
    maxHP = maxHitPoints;
    hp = maxHitPoints;
    attacks.push_back(make_tuple(cost1, 0, description1, damage1));
    attacks.push_back(make_tuple(cost2, 0, description2, damage2));
}
void PokemonCard::displayInfo() {
    cout << "Pokemon Card - Name: " << cardName
         << ", Type: " << pokemonType
         << ", Evolution Level: " << evolutionLevel
         << " of the family \"" << familyName
         << ", HP: " << hp << "\"" << endl;
    cout << "Attacks:" << endl;
    for (int i = 0; i < 2; i++) {
        cout << "Attack #" << i << ":" << endl;
        cout << "Attack cost: " << get<0>(attacks[i]) << endl;
        cout << "Attack current energy storage: " << get<1>(attacks[i]) << endl;
        cout << "Attack description: " << get<2>(attacks[i]) << endl;
        cout << "Attack damage: " << get<3>(attacks[i]) << endl;
    }
}
int PokemonCard::getHP() { return hp; }
void PokemonCard::takeDamage(int damage) {
    hp = hp - damage;
    if (hp < 0) {
        hp = 0;
    }
}
void PokemonCard::heal() {
    hp = maxHP;
}
void PokemonCard::attachEnergy() {
    for (int i = 0; i < 2; i++) {
        get<1>(attacks[i]) = get<1>(attacks[i]) + 1;
    }
}
string PokemonCard::getAttackDescription(int attackIndex) {
    return get<2>(attacks[attackIndex]);
}
int PokemonCard::getAttackDamage(int attackIndex) {
    return get<3>(attacks[attackIndex]);
}