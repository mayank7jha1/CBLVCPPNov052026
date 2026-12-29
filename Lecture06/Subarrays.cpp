#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  int a[n];
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }

  for (int sp = 0; sp < n; sp++) {
    // For this sp there are multiple ep:
    for (int ep = sp; ep < n; ep++) {
      // Current Subarray is : [sp,ep]
      int sum = 0;

      // Print the current subarray:
      for (int k = sp; k <= ep; k++) {
        // cout << a[k] << " ";
        sum += a[k];
      }

      cout << sum << endl;
    }

    // for the particular i mere saare subarray finish hogye.
    cout << endl;
  }

  return 0;
}
