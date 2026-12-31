#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;

  int a[n]{};
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }

  int pre[n]{};
  int maxi = INT_MIN;

  pre[0] = a[0];
  for (int i = 1; i < n; i++) {
    pre[i] = pre[i - 1] + a[i];

    if (maxi < pre[i]) {
      maxi = pre[i];
    }
  }

  // I want to build a freq array based on the prefix array.
  // Why subarray sum needs to be +ve right now ?
  // Because we are storing pre[i] as a index in freq array and if
  // pre[i] is -ve then freq[-ve] cannot happen.

  /*
   *       5
           5 -7 2 4
           5 -2 0 4

           freq[5] = 1
           freq[-2] = 1 (How are you gonna store this?)
           freq[0] = 1
           freq[4] = 1
   */

  // Shifted Freq Array:

  int freq[maxi + 1]{};
  for (int i = 0; i < n; i++) {
    int ce = pre[i];
    freq[ce]++;
  }

  // Idea: freq[0]>0 or freq[x]>1

  if (freq[0] > 0) {
    cout << "YES" << endl;
    return 0;
  }

  for (int i = 1; i < maxi; i++) {
    if (freq[i] > 1) {
      cout << "YES" << endl;
      return 0;
    }
  }

  cout << "No" << endl;

  return 0;
}

// Motivation :  Given an array a, count the total number of subarrays whose sum
// is zero (Assuming all the subarray sum is +ve.)

// Vectors : OOPS :

// Vectors ko use kaise karte.
