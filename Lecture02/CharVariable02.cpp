#include <climits>
#include <cstring>
#include <iostream>
using namespace std;
#define endl "\n"

// Motivation : I am just giving you numbers find me the sum of all the number
// in the input file.
//  You don't need to store all the numbers.

// White Space : Space and Next Line:

int main() {

  int sum{}; // Abtak ke numbers ka sum which is right now 0.
  int x;

  //>> : Extraction Operator : This extracts a value from the user and put it in
  //input buffer.

  // Stopping Point:
  while (cin >> x) {
    // Task:
    sum += x;
  }

  // If You are here : Condition in the while loop has failed.
  cout << sum << endl;
  cout << x << endl;

  return 0;
}
