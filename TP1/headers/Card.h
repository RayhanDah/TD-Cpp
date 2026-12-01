#ifndef CARD_H
#define CARD_H
#include <string>
using namespace std;

class Card {
protected:
    string cardName;
public:
    Card(string name): cardName(name) {}
    virtual ~Card() {}
    virtual void displayInfo() = 0;
    std::string getCardName(){
        return cardName;
    }
};
#endif