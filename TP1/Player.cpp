#include "headers/Player.h"
#include "headers/EnergyCard.h"
#include "headers/TrainerCard.h"
#include <iostream>
using namespace std;

Player::Player(string name) {
    playerName = name;
}
Player::~Player() {
    for (Card* card : benchCards) {
        delete card;
    }
    for (PokemonCard* pokemon : actionCards) {
        delete pokemon;
    }
}
void Player::addCardToBench(Card* card) {
    benchCards.push_back(card);
}
void Player::activatePokemonCard(int index) {
    PokemonCard* pokemon = dynamic_cast<PokemonCard*>(benchCards[index]);
    if (pokemon == nullptr) {
        cout << "This card is not a Pokemon" << endl;
        return;
    }
    cout << playerName << " is activating a Pokemon Card: " << pokemon->getCardName() << endl;
    actionCards.push_back(pokemon);
    benchCards.erase(benchCards.begin() + index);
}
void Player::attachEnergyCard(int benchIndex, int actionIndex) {
    EnergyCard* energy = dynamic_cast<EnergyCard*>(benchCards[benchIndex]);
    if (energy == nullptr) {
        cout << "This card is not an Energy" << endl;
        return;
    }
    PokemonCard* pokemon = actionCards[actionIndex];
    cout << playerName << " is attaching Energy Card of type " << energy->getEnergyType()
         << " to the Pokemon " << pokemon->getCardName() << endl;
    pokemon->attachEnergy();
    delete energy;
    benchCards.erase(benchCards.begin() + benchIndex);
}
void Player::displayBench() {
    cout << "Bench cards for Player " << playerName << ":" << endl;
    for (Card* card : benchCards) {
        card->displayInfo();
    }
}
void Player::displayAction() {
    cout << "Action cards for Player " << playerName << ":" << endl;
    for (PokemonCard* pokemon : actionCards) {
        pokemon->displayInfo();
    }
}
void Player::attack(int myPokemonIndex, int attackIndex, Player& opponent, int opponentPokemonIndex) {
    cout << "Only 2 attacks exist." << endl;
    PokemonCard* attacker = actionCards[myPokemonIndex];
    PokemonCard* target = opponent.actionCards[opponentPokemonIndex];
    cout << playerName << " attacking " << opponent.playerName << "'s Pokemon " << target->getCardName()
         << " with the Pokemon " << attacker->getCardName()
         << " with its attack: " << attacker->getAttackDescription(attackIndex) << endl;
    int damage = attacker->getAttackDamage(attackIndex);
    cout << "Reducing " << damage << " from " << opponent.playerName << "'s Pokemon's HP" << endl;
    target->takeDamage(damage);
    if (target->getHP() > 0) {
        cout << "Pokemon " << target->getCardName() << " is still alive" << endl;
    } else {
        cout << "Pokemon " << target->getCardName() << " is dead" << endl;
    }
}
void Player::useTrainer(int index) {
    TrainerCard* trainer = dynamic_cast<TrainerCard*>(benchCards[index]);
    if (trainer == nullptr) {
        cout << "This card is not a Trainer" << endl;
        return;
    }
    cout << playerName << " is using the Trainer Card to \"" << trainer->getTrainerEffect() << "\"" << endl;
    if (trainer->getTrainerEffect() == "heal all your action pokemon") {
        for (PokemonCard* pokemon : actionCards) {
            pokemon->heal();
        }
    }
    delete trainer;
    benchCards.erase(benchCards.begin() + index);
}