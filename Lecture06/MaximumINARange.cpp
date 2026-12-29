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

  int maxiIndex = 0;
  for (int i = 1; i < n; i++) {
    if (a[i] > a[maxiIndex]) {
      maxiIndex = i;
    }
  }

  cout << maxiIndex << " " << a[maxiIndex] << endl;

  // Maximum element : and Putting that element at the end.
  for (int i = 0; i < (n - 1); i++) {
    if (a[i] > a[i + 1]) {
      int temp = a[i];
      a[i] = a[i + 1];
      a[i + 1] = temp;
    }
  }

  for (int i = 0; i < n; i++) {
    cout << a[i] << " ";
  }

  return 0;
}
