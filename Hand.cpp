#include "Hand.h"
#include <iostream>

Hand::Hand() = default;  // trivial default constructor

void Hand::clearHand() {
    m_hand.clear();
}

void Hand::operator+=(const Card& c) {
    m_hand.push_back(c);
}

Card Hand::displayCard(int index) const {
    if (index < 0 || index >= static_cast<int>(m_hand.size())) {
        std::cout << "-\n";
        return Card();        // default card if out of range
    }

    std::cout << m_hand[index].getCard() << '\n';
    return m_hand[index];
}

int Hand::cardCount() const {
    return static_cast<int>(m_hand.size());
}

// Blackjack scoring: Aces (value 11) can become 1 if we would bust
int Hand::getPoints() const {
    int total = 0;
    int numAces = 0;

    for (const auto& c : m_hand) {   // const ref, no copies
        int v = c.getValue();
        if (v == 11) numAces++;      // count aces
        total += v;
    }

    while (total > 21 && numAces > 0) {
        total -= 10;                 // 11 -> 1
        numAces--;
    }

    return total;
}
