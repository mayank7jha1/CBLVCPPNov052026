#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

// Google : OA :
// HackerCup :

int main() {
  char cc;
  int C0{}, C1{}, pc{-1};

  while (cin >> cc) {

    if (cc == '0') {

      if (pc == 0 or pc == -1) {
        C0++;
        if (C0 == 7) {
          cout << "Yes" << endl;
          return 0;
        }

      } else {
        // cc is 0 and previous character is 1.
        C1 = 0;
        C0 = 1;
      }

    } else {
      // cc is 1.
      if (pc == 1 or pc == -1) {
        C1++;
        if (C1 == 7) {
          cout << "Yes" << endl;
          return 0;
        }

      } else {
        // cc is 1 and previous character is 0.
        C1 = 1;
        C0 = 0;
      }
    }

    // Type Casting
    pc = cc; // Update the previour character with the current character
  }

  // BY any chance you are standing here :
  // What does that mean : Ki aapki while vali condition fail kargayi and hence
  // matlab aapko kabhi bhi consecutive 7 bar 0 ya 1 nahi mila hain.

  cout << "No" << endl;

  return 0;
}
