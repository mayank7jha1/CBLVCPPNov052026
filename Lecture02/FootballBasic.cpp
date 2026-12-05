#include <climits>
#include <cstring>
#include <iostream>
using namespace std;
#define endl "\n"

// Motivation : Count the total number of zeros and ones in the given
// string/Collection of characters.
int main() {

  char ch;
  int C0{}, C1{};

  while (cin >> ch) {
    // You are reading every input from the user as a character only.

    // ch internally stores the ascii value of 0 or 1.
    // Matlab agar current character is 0 then ch is storing 48 as  a value and
    // if current character is 1 it is storing 49 as a value.

    if (ch == '0') {
      C0++;
    } else {
      C1++;
    }
  }

  cout << C0 << " " << C1 << endl;

  return 0;
}
