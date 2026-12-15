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

  int sum = 0; // You traversal the sum of the elements
               // given to us by the user is 0.
               // Keyword : INT_MAX : It stores Maximum Possible value  you can
               // store in an integer variable. ~10^9
               //  Keyword : INT_MIN :It stores Minimum Possible value  you can
               // store in an integer variable. ~-10^9
               // Keyowod : LONG_MAX :It stores Maximum Possible value  you can
               // store in a long long variable. ~10^18
               // Keyowod : LONG_MIN :It stores Minimum Possible value  you can
               // store in a long long variable.~ -10^18
  int maxi = INT_MIN;
  int mini = INT_MAX;

  double average{};

  for (int i = 0; i < n; i++) {
    // Current Element : a[i] :
    sum += a[i];
    if (maxi < a[i]) {
      maxi = a[i];
    }
    if (mini > a[i]) {
      mini = a[i];
    }
  }

  cout << sum << " " << maxi << " " << mini << " " << (sum / n) << endl;

  return 0;
}
