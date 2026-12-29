#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  int a[n];
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }

  // Idea : For Task i : Find the largest in the range [0,n-i-1] and put the
  // largest at the index n-i-1 through compare and swaping with adjacent
  // element.

  // Computations in worst case is : ~ (n*n)
  // Computatoons in best case  is : ~n
  for (int i = 0; i < n - 1; i++) {
    // Task i :
    int flag = 0; // Assuming maine swaping nahi kari abhi tak.

    for (int j = 0; j < n - i - 1; j++) {
      if (a[j] > a[j + 1]) {
        // swap them:
        int temp = a[j];
        a[j] = a[j + 1];
        a[j + 1] = temp;
        flag = 1; // Now for this current task i : I have done some swapping
                  // that means now i need to continue bubble sort.
      }
    }

    // Now My task i is complete.
    if (flag == 0) {
      // For the current task i : I have not done any swapping.
      // NOw i know that the entire is already sorted and hence I can stop the
      // bubble sort.
      break;
    }
  }

  for (int i = 0; i < n; i++) {
    cout << a[i] << " ";
  }

  return 0;
}
