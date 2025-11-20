#include <iostream>
#include "Deck.h"
#include "Hand.h"

int main() {
    // ------------------------------------------
    // First deck: just to show three example cards
    // ------------------------------------------
    Deck previewDeck;
    previewDeck.shuffleDeck();

    std::cout << previewDeck.dealCard().getCard() << std::endl;
    std::cout << previewDeck.dealCard().getCard() << std::endl;
    std::cout << previewDeck.dealCard().getCard() << std::endl;

    std::cout << "-\n-\n-\n";

    // ------------------------------------------
    // Second deck: actual blackjack game
    // ------------------------------------------
    Deck myDeck;
    myDeck.shuffleDeck();

    // deck count BEFORE dealing hands (should be 52)
    int deckBefore = myDeck.getCount();

    Hand player;
    Hand dealer;

    // Deal: player, dealer(up), player, dealer(down)
    Card p1 = myDeck.dealCard();
    Card d1 = myDeck.dealCard();
    Card p2 = myDeck.dealCard();
    Card d2 = myDeck.dealCard();

    player += p1;
    dealer += d1;
    player += p2;
    dealer += d2;

    // Show the four dealt cards
    std::cout << p1.getCard() << std::endl;
    std::cout << d1.getCard() << std::endl;
    std::cout << p2.getCard() << std::endl;
    std::cout << d2.getCard() << std::endl;

    // deck count AFTER dealing hands (should be 48)
    int deckAfter = myDeck.getCount();

    std::cout << "----------------------------\n";
    std::cout << "Number of cards in deck: " << deckBefore << '\n';
    std::cout << "Cards in player hand "   << player.cardCount() << '\n';
    std::cout << "Cards in dealer hand "   << dealer.cardCount() << '\n';
    std::cout << "Number of cards in deck: " << deckAfter << "\n\n";

    std::cout << "Dealer's Up Card:\n";
    dealer.displayCard(0);
    std::cout << "\n";

    std::cout << "Player's Cards:\n";
    for (int i = 0; i < player.cardCount(); ++i) {
        player.displayCard(i);
    }
    std::cout << "\n";

    std::cout << "Dealer's Down Card:\n";
    dealer.displayCard(1);
    std::cout << "\n\n";

    std::cout << "Player Points: " << player.getPoints() << '\n';
    std::cout << "Dealer Points: " << dealer.getPoints() << '\n';

    return 0;
}
