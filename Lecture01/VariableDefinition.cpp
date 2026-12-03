#include <iostream>
using namespace std;

// Global Scope : Buffer Space:

// Hi this is my first comment.
/* This is to show multiple line comment
 * This is the second line.
 */

int main() {

  // Default Definition :
  int x;

  // Copy Assignment:
  int a = 10;

  // Copy List Initialisation : {a,b,c} : List : Uniform
  int b = {10};
  int c[5] = {1, 2, 3};
  // int d[5] = 1, 2, 3, 4;

  // Direct List Initialisation:
  int d{10}; // Fastest and Uniform and Narrow of Data Allow nahi karta.
  int e[5]{3, 2, 1, 3, 5};

  int f = 9.88; // This is allowed.
  // int g{9.98};  // This is not allowed.

  // Value Initialisation :
  int h{}; // This will initialise your current bucket with zero.

  // Variable Call : Variable ke ander jo value stored hain vo fetch hoti hain.

  cout << d << "\n" << a << endl;
  

  // If you want to define two variable of the same type then you can use a
  // comma between them.
  int n, m;
  cin >> n >> m;

  cout << n << endl;
  cout << m << endl;
}
