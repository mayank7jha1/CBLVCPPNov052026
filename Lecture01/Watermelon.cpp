#include <iostream>
using namespace std;

// Driver Function:
// Compile Time And Run Time :
int main() {
  int n;
  cin >> n;

  // Idea : If Your n is 2 then your answer was NO and if it was odd then also
  // your answer was No else your answer was YES.

  if (n == 2) {
    cout << "NO";
    return 0; // You want to stop your program here only.
  }

  // If You are here that means n is not equal to 2.
  if ((n % 2) == 0) {
    cout << "YES";
  } else {
    cout << "NO";
  }

  return 0;
}
