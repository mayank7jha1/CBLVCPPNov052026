#include <climits>
#include <cstring>
#include <iostream>
using namespace std;
#define endl "\n"

// Motivation : Given a number n, And then n numbers by user aapko in n numbers
// ka sum chahiye.
// You don't need to store all the numbers.

// White Space : Space and Next Line:

int main() {
  int n;
  cin >> n;

  int sum{}; // Abtak ke numbers ka sum which is right now 0.

  int i = 1; // Starting Point:
  int x;

  // Stopping Point:
  while (i <= n) {

    // Task:
    // int x;
    cin >> x;
    sum += x;

    // Updation :
    i++;
  }

  // If You are here : Condition in the while loop has failed.
  cout << sum << endl;
  cout << x << endl;

  return 0;
}
