#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {
  int t;
  cin >> t;

  for (int i = 1; i <= t; i++) {
    int n;
    cin >> n;

    int a[n]{}; // It stores all the last ka digit which in worst case is
                // 2*10^5.
    for (int i = 0; i < n; i++) {
      cin >> a[i];
      a[i] = a[i] % 10;
    }

    // Find out konsa last ka digit kitni bar aaraha hain.
    // freq array: build karna hain for this last ka digit array.

    int freq[10]{};
    for (int i = 0; i < n; i++) {
      int ce = a[i];
      freq[ce]++;
    }

    // Now I know konsa last ka digit kitni bar aaraha hain.
    // Mujhe ab shrinked last ke digit ka array banana hain jiska maximum size
    // is 30.

    // I will iterate over the freq array and expand my freq array.
    // 0 ---> 0
    // 1 ---> 5
    // 2 ----> 9
    // 3 ----> 2
    // 4-----> 25

    // b ---- > 1,1,1,2,2,2,3,3,4,4,4 _ __ _ _ _

    int b[30]{};
    int size = 0; // THis is for the index of the b array.

    for (int i = 0; i < 10; i++) {
      // Current element  : i :
      // Ye element kitni bar aaraha hain : freq[i] :
      // Mujhe kitni freq at max use karni hain : 3.

      // i = 4  : freq[4] : 25 :
      // Main 25 times 4 ko b array me add karna chahta hu ideally.
      //
      // New Statement : Main i element ko b array me ya toh freq[i] time
      // ya fir 3 times dalunga.

      for (int j = 0; (j < freq[i] and j < 3); j++) {
        b[size] = i;
        size++;
      }
    }

    // Now I have my b array build :
    // what is the size of b array : current size  : size

    // Now I can apply the triplet logic directly:
    int flag = 0;
    for (int i = 0; i < (size - 2); i++) {
      for (int j = i + 1; j < (size - 1); j++) {
        for (int k = j + 1; k < size; k++) {

          // How many time this line is being run:
          if ((b[i] + b[j] + b[k]) % 10 == 3) {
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
