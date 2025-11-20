#ifndef HAND_H
#define HAND_H

#include <vector>
#include "Card.h"

class Hand {
private:
    std::vector<Card> m_hand;

public:
    Hand();                            // will be = default in .cpp

    void clearHand();
    void operator+=(const Card& c);    // pass by const reference
    Card displayCard(int index) const; // doesn’t modify Hand
    int getPoints() const;             // can be const
    int cardCount() const;
};

#endif
