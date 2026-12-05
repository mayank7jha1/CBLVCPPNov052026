#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {

  int x;
  cin >> x; // This is going to store first value given to us by user as
            // interger 8.

  char ch;
  cin >> ch; // THis is going to store the second value given to us by the user
             // and i.e. 8 but as a character (Internally it is going to store
             // ascii value of 8 i.e. 56)

  cout << x << " " << ch << endl;

  return 0;
}
