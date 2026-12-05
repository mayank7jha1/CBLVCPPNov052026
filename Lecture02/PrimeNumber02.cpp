#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

// Motivation : Given a number n, check if number n is a prime or not?
// Idea : There should not be any number between 2 to n-1 that divides n.
// then the number n will be considered a prime number.

int main() {
  int n;
  cin >> n;
  int x = 2; // Starting Point:

  bool flag = 0;

  // Stopping Point:
  while (x <= n - 1) {

    // Task :
    if ((n % x) == 0) {
      flag = 1;
    }

    x++; // Next State :
  }

  // If I am standing here then that means the condition in while loop fails and
  // hence I know the current number is prime.

  if (flag == 1) {
    cout << "Not Prime" << endl;
  } else {
    cout << "Prime" << endl;
  }

  return 0;
}
