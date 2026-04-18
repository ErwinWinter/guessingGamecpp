#include <iostream>
#include <string>

using namespace std;

bool playGame(int guesses) {
  cout << "Playing Game...\n";

  int correct = 45;
  cout << "You have " << guesses << " guesses.\n";

  cout << "Just guess the number: ";
  int guess;
  cin >> guess;

  if (guess == correct) {
    return true;
  }

  return false;
}

int main() {
  cout << "Do you want to play a game? (y/n): ";
  string response;
  cin >> response;
  cout << "You entered: " << response << endl;
  if (tolower(response[0]) == 'y') {
    cout << "Let's play a game!!!" << endl;

    int level;
    cout << "---Dificulty---\n";
    cout << "1. Easy\n";
    cout << "2. Medium\n";
    cout << "3. Hard\n";
    cout << "Choose your Level: ";
    cin >> level;

    bool isWin;

    switch (level) {
    case 1:
      cout << "ezpz!\n";
      isWin = playGame(10);
      cout << (isWin ? "You Won the game child!!!\n"
                     : "This is ez level and you can't get it.\n");
      break;

    case 2:
      cout << "meh...just normal person.\n";
      isWin = playGame(5);
      cout << (isWin ? "Wow Okay just try the higher level than.\n"
                     : "It's okay at least it's not child level.\n");
      break;

    case 3:
      cout << "YOU GOT BOLD!!!\n";
      isWin = playGame(3);
      cout << (isWin ? "If I had the ultimate level,\nI think you need to try "
                       "it.\n"
                     : "Don't cry just try next time.\n");
      break;

    default:
      cout << "What do you mean?";
      cout << "I don't know.";
      cout << "Just Get the F*CK OFF";
      break;
    }
  } else if (tolower(response[0]) == 'n') {
    cout << "Next time then..." << endl;
  } else {
    cout << "Invalid input" << endl;
  }
  return 0;
}
