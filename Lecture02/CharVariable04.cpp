#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {

  // Cin / Cout : They cannot read white spaces.
  // White Spaces : Space and Next line.
  // That is why when giving different inputs you seggregate them with white
  // spaces.

  int n;
  cin >> n;

  int i = 1; // Starting Point:
  char ch;

  // Stopping Point:
  while (i <= n) {

    // Task :
    cin >> ch;
    cout << ch;

    i++; // Updation
  }

  // Char bucket : Size  : 1 byte : Ek character bucket me sirf ek character hi
  // aasakta hain.

  return 0;
}
