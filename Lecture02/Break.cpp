#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

// Break :

int main() {

  int i = 1;

  while (i <= 10) {

    cout << i << " ";

    if (i == 5) {
      break;
    }

    cout << "hello" << endl;
    i++;
  }
  // You are here if you were at line 17.

  return 0;
}
