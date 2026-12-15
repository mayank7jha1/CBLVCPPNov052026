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

  int suffix[n]{};
  for (int i = n - 1; i >= 0; i--) {
    int sum = 0;
    for (int j = n - 1; j >= i; j--) {
      sum += a[j];
    }
    suffix[i] = sum;
  }

  for (int i = 0; i < n; i++) {
    cout << suffix[i] << " ";
  }

  return 0;
}
