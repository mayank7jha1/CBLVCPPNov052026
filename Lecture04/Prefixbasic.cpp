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

  // Idea: go to every index of the array and then find out the
  // sum of the portion of the array from 0 to i and then store it.

  for (int i = 0; i < n; i++) {
    int sum = 0; // This is going to store the sum of the current portion for
                 // every index i.
    for (int j = 0; j <= i; j++) {
      sum += a[j];
    }
    // Current Portion ka sum from 0 to i is now stored in sum.
    // Update your prefix array.
    pre[i] = sum;
  }

  for (int i = 0; i < n; i++) {
    cout << pre[i] << " ";
  }

  return 0;
}
