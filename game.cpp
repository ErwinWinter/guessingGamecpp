#include "game.h"
#include <cstdlib>
#include <iostream>

using namespace std;

bool playGame(int guesses) {
  cout << "Playing Game...\n";

  srand(time(NULL));

  int correct = rand() % 100;
  int guessCount = 0;

  // cout << correct << endl;

  while (guessCount < guesses) {

    cout << "You have " << (guesses - guessCount) << " guesses.\n";

    cout << "Just guess the number (1&2 digits number only): ";
    int guess;
    cin >> guess;

    int range = correct - guess;

    if (guess == correct) {
      return true;
    } else if (range <= 5 && range >= -5) {
      cout << "It's HOT than.\n";
    } else if (range <= 10 && range >= -10) {
      cout << "It's getting CLOSE.\n";
    } else {
      cout << "Still far away.\n";
    }

    guessCount++;
  }

  return false;
}
