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

  // Stopping Point:
  while (x <= n - 1) {

    // Task :
    if ((n % x) == 0) {
      // If I am here even once now I know ki number is not prime.
      break; // This is to optimise your code.
    }

    x++; // Next State :
  }

  // If I am here : I can come to line 28 from line 21 or from the failure of
  // the condition in line 16.
  // How Do I decide Ki I have come from which condition ?
  // Because If I have come from line 21 My answer is false else my answer is
  // true.

  if (x == n) {
    cout << "Prime" << endl;
  } else {
    cout << " Not Prime" << endl;
  }

  return 0;
}

// H.W : 10-15 Question : Code karke aane hain.
// 2. Patterns : Code.

// online.codingblocks.com
//  Login with the email id you have provided to coding blocks ---- >My courses
//  --- >Recordings.
// Kal Mention kardijiyega.
