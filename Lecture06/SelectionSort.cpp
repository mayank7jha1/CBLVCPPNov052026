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

  // Idea : For every task i : I need to find the minimum in the range [i,n-1]
  // and put the minimum element at the ith index.

  // Computations in worst case is ~n*n :
  for (int i = 0; i < (n - 1); i++) {
    // Task i : Minimum in range [i,n-1] and put the element at the ith index.

    int miniIndex = i; // Taking the minimum from ith index to ith index
    // is a[i] only.

    for (int j = i + 1; j < n; j++) {
      if (a[j] < a[miniIndex]) {
        miniIndex = j;
      }
    }

    // Now I know the minimum in the range i to n-1 which is stored at
    // miniIndex.

    // Swap the current element at miniIndex with ith index element.
    int temp = a[i];
    a[i] = a[miniIndex];
    a[miniIndex] = temp;
  }

  for (int i = 0; i < n; i++) {
    cout << a[i] << " ";
  }

  return 0;
}
