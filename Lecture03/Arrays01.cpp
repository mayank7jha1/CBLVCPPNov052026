#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {

  // Definition of an array.
  int a[5];                    // Abhi paacho blocks me garbage value padi hain.
  int a1[5]{};                 // Value Initialisation/Zero Initialisation.
  int a2[5]{3, 1, 2, 5, 6};    // Direct List Initialisation.
  int a3[5] = {3, 2, 1, 5, 6}; // Copy List Initialisation.
  int a4[]{3, 2, 1, 4}; // This is an array of size 4 whose values are 3,2,1,4.
  int a5[5]{
      3, 2}; // By default all the blocks from the 2 index or 3 bucket is zero.

  // Rule 01 : It is compulsory to give sizes in case of an static memory array.
  // Rule 02 : You cannot define 2 array with the same name in the same block.
  // Rule 03 : Since you have define this array in static memory you cannot
  // change its size now.

  int n;
  cin >> n;
  // Works on Assumption user is always going to give an +ve n.
  int b[n]{}; // This is never a good practice to define the size of an array at
              // run time.
              // Because you cannot create an array of 0 size or -ve size and
              // what if user gives you n as -ve by mistake.

  // Traversal over an Array:
  // Idea : I want to go to every bucket of the array b and put the respective
  // value received from the user in that bucket.

  // Index/Jump : [0,n-1] :

  int i = 0; // This represents the jump from the base address.

  while (i <= (n - 1)) {
    //     int x;
    //     cin >> x;
    //     b[i] = x;
    //     // *(b + i) = x;
    //
    //     i++;

    cin >> b[i];
    i++;
  }

  i = 0;
  while (i < n) {
    cout << b[i] << " ";
    i++;
  }

  cout << endl;

  cout << b << endl;
  cout << b + 1 << endl;
  cout << b + 2 << endl;

  return 0;
}

// 6422220
// 6422224
// 6422228
