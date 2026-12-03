#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {

  int n;
  cin >> n; // Starting Point:

  // Stopping Point:
  while (n != 1) {

    cout << n << " "; // Task :

    // Updation :
    if (n % 2 == 0) {
      n = n / 2; // Integer Division.
    } else {
      n = 3 * n + 1;
    }
  }

  // If You are at line 24 that means now condition n!=1 has failed.
  cout << 1 << " ";

  return 0;
}
