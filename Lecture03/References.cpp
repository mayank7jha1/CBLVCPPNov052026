#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {
  int a{10}; // This is a normal variable.
  a++;
  // Now value of a is 11.

  // Reference Variable : That you can create with the help of reference
  // operator : &
  int c{25};

  // This b is also a reference variable.
  int &b = c; // This b is now a reference of c.

  // What does above Statement means:
  // b is not a seperate variable b is an alias of the variable c.

  b++;
  cout << b << " " << c << endl;
  c++;
  cout << b << " " << c << endl;

  int d[]{3, 2, 1};
  

  return 0;
}
