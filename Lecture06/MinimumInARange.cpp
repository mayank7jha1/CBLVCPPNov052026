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

  int miniIndex = -1;
  int mini = INT_MAX;

  for (int i = 0; i < n; i++) {
    if (a[i] < mini) {
      mini = a[i];
      miniIndex = i;
    }
  }

  cout << mini << " " << miniIndex << endl;

  // Assume the minimum element till the first element is that first element
  // only.

  int miniIndex02 = 0;
  int mini02 = a[0];

  for (int i = 1; i < n; i++) {
    if (a[i] < mini02) {
      mini02 = a[i];
      miniIndex02 = i;
    }
  }

  cout << mini02 << " " << miniIndex02 << endl;

  int miniIndex03 = 0;

  for (int i = 1; i < n; i++) {
    if (a[i] < a[miniIndex03]) {
      miniIndex03 = i;
    }
  }

  cout << a[miniIndex03] << " " << miniIndex03 << endl;

  return 0;
}
