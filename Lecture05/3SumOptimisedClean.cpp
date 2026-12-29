#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

// Computations : t+10+30+30^3 : 1000+10+40+27000 : ~ (27*10^6)
// This will run in 1 sec. 
int main() {
  int t;
  cin >> t;

  // Step 1 : Loop for all the test cases :
  for (int i = 1; i <= t; i++) {
    // User Input for n :
    int n;
    cin >> n;
    int a[n]{}; // It stores the last digit of all the elements.
    for (int i = 0; i < n; i++) {
      cin >> a[i];
      a[i] = a[i] % 10;
    }

    // To store the freq of every last digit given to us by user.
    int freq[10]{};
    for (int i = 0; i < n; i++) {
      int ce = a[i];
      freq[ce]++;
    }

    // Expanding the freq array with maximum useful freq of last digit is 3.
    int b[30]{};
    int size = 0;

    for (int i = 0; i < 10; i++) {
      for (int j = 0; (j < freq[i] and j < 3); j++) {
        b[size] = i;
        size++;
      }
    }

    // Triplet Logic on the expanded shrinked last digit array.
    int flag = 0;
    for (int i = 0; i < (size - 2); i++) {
      for (int j = i + 1; j < (size - 1); j++) {
        for (int k = j + 1; k < size; k++) {
          if ((b[i] + b[j] + b[k]) % 10 == 3) {
            flag = 1;
            cout << "YES" << endl;
            break;
          }
        }
        if (flag == 1) {
          break;
        }
      }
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
