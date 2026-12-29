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
  int key;
  cin >> key;

  // Computations : ~n
  int count = 0;
  for (int i = 0; i < n; i++) {
    if (a[i] == key) {
      count++;
    }
  }

  cout << count << endl;

  return 0;
}
