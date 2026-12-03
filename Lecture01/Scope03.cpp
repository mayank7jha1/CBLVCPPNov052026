#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int a{900};
// a = a + 100;

// :: Scope Resolution Operator.

int main() {
  int a{10};
  cout << a << endl;
  if (a) {
    a++;
    int a{100};
    cout << a << endl;
    if (a) {
      a++;
      cout << a << endl;
      int a{300};
      a++;
      cout << a << endl;
      if (a > 30) {
        a++;
        cout << a << endl;
        int c{344};
        // cout << b << endl;
        int a{30};
        ::a = ::a + 1; // THis will make global a to 901.
        cout << ::a << endl;
        a++;
        cout << a << endl;
      }

      // cout << c << endl;THis is not allowed.
      a++;
      cout << a << endl;
    }
    a = 100;
    cout << a << endl;
  }
  a++;
  cout << a << endl;

  return 0;
}
