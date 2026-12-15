#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

// Linear Search :
// Traversal :
int main() {
  int n;
  cin >> n;

  int a[n]{};
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }

  int key;
  cin >> key;

  int ans = n;
  for (int i = 0; i < n; i++) {
    if (a[i] == key) {
      ans = i;
      break;
    }
  }

  cout << ans << endl;

  return 0;
}
