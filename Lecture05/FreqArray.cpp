#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;

  int maxi = INT_MIN;
  int a[n]{};
  for (int i = 0; i < n; i++) {
    cin >> a[i];
    if (a[i] > maxi) {
      maxi = a[i];
    }
  }

  // Computations : ~n for maximum element + ~n for building the freq array:
  // Computations  : ~2n ~ n:
  int freq[maxi + 1]{};
  // Build the Freq array by iterating over the original array:

  // Computations : ~n
  for (int i = 0; i < n; i++) {
    int ce = a[i];
    freq[ce]++;
  }

  // Print the Freq Array by iterating over the freq array:
  for (int i = 0; i < maxi + 1; i++) {
    if (freq[i] > 0) {
      // i : Original Element:
      // freq[i] : Its freq in the Original array.
      cout << i << " " << freq[i] << endl;
    }
  }

  return 0;
}
