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
      i++;
      continue;
    }

    cout << "hello" << endl;
    i++;
  }

  return 0;
}
