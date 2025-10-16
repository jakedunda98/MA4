#include "Deck.h"
#include <algorithm>
#include <random>
#include <stdexcept>
using namespace std;

Deck::Deck() {
    static const vector<string> suits = {"Spades", "Hearts", "Clubs", "Diamonds"};
    static const vector<string> ranks = {
        "Ace","2","3","4","5","6","7","8","9","10","Jack","Queen","King"
    };

    for (const auto& s : suits) {
        for (size_t i = 0; i < ranks.size(); ++i) {
            int value;
            if (i == 0) value = 11;       // Ace
            else if (i >= 10) value = 10; // Face cards
            else value = static_cast<int>(i) + 1;
            m_cardDeck.emplace_back(s, ranks[i], value);
        }
    }
}

void Deck::shuffleDeck() {
    random_device rd;
    mt19937 g(rd());
    shuffle(m_cardDeck.begin(), m_cardDeck.end(), g);
}

Card Deck::dealCard() {
    if (m_cardDeck.empty())
        throw runtime_error("Deck is empty!");

    Card c = m_cardDeck.back();
    m_cardDeck.pop_back();
    return c;
}

int Deck::getCount() const {
    return static_cast<int>(m_cardDeck.size());
}