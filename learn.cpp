#include <iostream>
#include <string>

using namespace std;

void playGame() { cout << "Playing the Game..."; }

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

    switch (level) {
    case 1:
      cout << "ezpz!\n";
      playGame();
      break;

    case 2:
      cout << "meh...just normal person.\n";
      playGame();
      break;

    case 3:
      cout << "YOU GOT BOLD!!!\n";
      playGame();
      break;

    default:
      cout << "What do you mean?";
      break;
    }
  } else if (tolower(response[0]) == 'n') {
    cout << "Next time then..." << endl;
  } else {
    cout << "Invalid input" << endl;
  }
  return 0;
}
