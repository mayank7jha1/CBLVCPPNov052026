#include <climits>
#include <cstring>
#include <iostream>
using namespace std;
const int PI = 3.14;

// Macros:
//  You want to compute this in precomputation Phase.
#define PI 3.24

// const int PI=3.14;

int main() {

  // PI++; // This is not allowed.
  cout << PI << endl;

  const int N = 100; // THis is now a read only variable.
  // N++;               // This is not allowed.

  // cosnt int m; // This is not Allowed.
  // constexpr int m;

  if (true) {
    int N{100};
    N++; // THis is allowed.
  }

  return 0;
}
