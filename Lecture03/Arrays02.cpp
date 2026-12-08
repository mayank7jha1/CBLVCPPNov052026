#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {

  // Repeat Statements :
  // 1. While
  // 2. For Loop
  // 3. For Each Loop

  int a[]{3, 2, 1, 8, 9};

  int i = 0;             // Starting Point:
  while (i < 5) {        // Stopping Point:
    cout << a[i] << " "; // Task:
    i++;                 // Next State
  }

  cout << endl
       << i << endl; // This is a valid Statement and its value will be 5.

  // The Scope of while keyword starts from line 16.
  // i as a variable is not defined inside the while loop and hence if i want to
  // print i after the while loop i can do so.

  cout << endl << "----------------" << endl;

  // You can write this while loop using another keyword also : for.
  // All the conditions for the repeat Statements will remain same.

  // Scope of for starts from line 33 only.

  // for (Starting Point1, Starting Point2; Stopping Point; Next State) {
  // Task:
  // }

  // For loop ka scope line 39 se start hota hain and hence j is defined in for
  // loop only
  //  you cannot fetch j outside for loop as after you move out of a box you
  //  cannot fetch any anything defined in that block.
  for (int j = 0; j < 5; j++) {
    cout << a[j] << " ";
  }

  cout << endl << "----------------------" << endl;

  // You can define multiple variables of the same type in a single line with
  // comma.

  // float k;
  // for (int j = 0, k = 9, m = 10; j < 10 and k < 5; j++, k--) {
  // }
  // k ka  scope is now main.

  // int j = 0;
  // for (; j < 5;) {
  //   cout << b[j] << " ";
  //   j++;
  // }

  // For each Loop : This loop can only be applied on a container/Data
  // Structure.
  // You can use for each loop only to fetch all the buckets/values of a
  // container.
  // YOu cannot fetch only some also you cannot update any value in the
  // container.

  // For every element of this container a that is going to be represented by x
  //  do the following task in the loop.

  for (int x : a) {
    cout << x << " ";
  }

  auto p{10};

  // cout << a << endl;
  return 0;
}

// Keyword  : auto : This keyword replaces itself based on the data that you are
// providing but this makes your program overall slightly slow.
