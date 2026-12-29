#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {
  int n, q;
  cin >> n >> q;

  // Input array is 1 based indexing.
  int a[n + 1]{};

  // I have initialised my entire array with zero value.
  // Now I will take input in the array from 1 to nth index.
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }

  // Computations : n*q : (2*10^5)^2 : 4*10^10 :
  // 1 sec : 10^8 computations :
  // Optimise : 
  for (int i = 1; i <= q; i++) {
    // I will have a range whose sum i need to find.
    int l, r;
    cin >> l >> r;

    // Idea : Now I need to find the sum of range from l to r.
    int sum = 0;
    for (int j = l; j <= r; j++) {
      sum += a[j];
    }

    // Now I have the sum of the range l to r.
    cout << sum << endl;
  }

  return 0;
}
