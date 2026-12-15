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
  int target;
  cin >> target;

  for (int i = 0; i < n; i++) {
    int fe = a[i];
    for (int j = i + 1; j < n; j++) {
      int se = a[j];
      for (int k = j + 1; k < n; k++) {
        int te = a[k];
        if (a[i] + a[j] + a[k] == target) {
          cout << a[i] << " " << a[j] << " " << a[k] << endl;
        }
      }
    }
  }

  return 0;
}
