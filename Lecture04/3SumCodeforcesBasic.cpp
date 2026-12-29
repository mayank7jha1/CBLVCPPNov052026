#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {

  int t;
  cin >> t;

  for (int i = 1; i <= t; i++) {
    // Main Logic :
    int n;
    cin >> n;

    int a[n]{};
    for (int i = 0; i < n; i++) {
      cin >> a[i];
    }

    // Logic:
    int flag = 0;
    for (int i = 0; i < (n - 2); i++) {
      for (int j = i + 1; j < (n - 1); j++) {
        for (int k = j + 1; k < n; k++) {

          // How many time this line is being run:
          if ((a[i] + a[j] + a[k]) % 10 == 3) {
            flag = 1;
            cout << "YES" << endl;
            break;
          }
          // Line 29:
        }
        // Line : After the break at line 27 you will reach here.
        if (flag == 1) {
          break;
        }
      }
      // Line : After the break at line 35 you will reach here.
      if (flag == 1) {
        break;
      }
    }

    if (flag == 0) {
      cout << "NO" << endl;
    }
  }

  return 0;
}
