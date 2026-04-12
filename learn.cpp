#include <iostream>
#include <string>

using namespace std;

int main() {
  cout << "Do you want to play a game? (y/n): ";
  string response;
  cin >> response;
  cout << "You entered: " << response << endl;
  if (response == "y") {
    cout << "Let's play a game!!!" << endl;
  } else if (response == "n") {
    cout << "Next time then..." << endl;
  } else {
    cout << "Invalid input" << endl;
  }
  return 0;
}
