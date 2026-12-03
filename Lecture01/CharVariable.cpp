#include <climits>
#include <cstring>
#include <iostream>
using namespace std;
#define endl "\n"

int main() {
  int x{100};

  // Ch will always store the ascii value.
  char ch{97};
  cout << ch << endl;
  ch++;
  cout << ch << endl;

  // Character : ' '
  char ch1{'a'}; // Here also internally compiler is storing 97 only.

  char ch2;
  cin >> ch2; // Ch2 will store ascii of z i.e. 121.
  cout << ch2 << endl;

  char ch3;
  cin >> ch3; // Ch3 will store the ascii of 9 i.e 57.
  cout << ch3 << endl;

  return 0;
}
