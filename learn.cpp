#include <iostream>
#include <string>

using namespace std;

int main() {
  cout << "Do you want to play a game? (y/n): ";
  string response;
  cin >> response;
  cout << "You entered: " << response << endl;
  if (tolower(response[0]) == 'y') {
    cout << "Let's play a game!!!" << endl;
  } else if (tolower(response[0]) == 'n') {
    cout << "Next time then..." << endl;
  } else {
    cout << "Invalid input" << endl;
  }
  return 0;
}
