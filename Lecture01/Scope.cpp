#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {
  // In C++ : You cannot redefine a variable in the same box.
  // But You re-assign a variable with a different value.

  int a{10};
  // int a{100}; // This is redefinition and this is not allowed.

  a = 100; // This is allowed.


  
  return 0;
}
