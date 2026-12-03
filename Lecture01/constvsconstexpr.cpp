#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;

  // These work in run time also.
  const int Z = n;

  // constexpr : These work only in compile time.
  constexpr int Y = n; // This is not allowed.

  return 0;
}
