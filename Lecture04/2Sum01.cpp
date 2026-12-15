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

  // Idea : Go to every element of the array and treat the current element as
  // the pair ka first element and then from there every other element of the
  // array will make the pair ka second element.
  //
  // Index Dublicates and Value Dublicates both are allowed.
  // This is not the most optimised way:

  for (int i = 0; i < n; i++) {
    int ce = a[i]; // Main is current element ke respect me second element ko
    // dhundne ki koshish kar rha hu.

    for (int j = 0; j < n; j++) {
      if (i != j) {
        // Current Second Element : a[j] :
        // Current Pair : (a[i],a[j]) :
        // Kya ye current pair ka sum equal to target hain ki nhi?
        if (a[i] + a[j] == target) {
          cout << a[i] << " " << a[j] << endl;
        }
      }
    }
  }

  return 0;
}
