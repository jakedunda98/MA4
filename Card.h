#ifndef CARD_H
#define CARD_H

#include <string>

class Card {
private:
    std::string m_suit;
    std::string m_rank;
    int m_value;

public:
    Card();
    Card(std::string suit, std::string rank, int value);

    std::string getSuit() const;
    std::string getRank() const;
    int getValue() const;
    void setValue(int v);

    std::string getCard() const; // Returns "Rank of Suit"
};

#endif