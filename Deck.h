#ifndef DECK_H
#define DECK_H

#include <vector>
#include "Card.h"

class Deck {
private:
    std::vector<Card> m_cardDeck;

public:
    Deck();
    void shuffleDeck();
    Card dealCard();
    int getCount() const;
};

#endif