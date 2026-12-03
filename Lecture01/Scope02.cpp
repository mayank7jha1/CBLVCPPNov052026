#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {
  int a{10};

  // If You move out of the box, All the contents are no longer accessable to
  // you, Agar tum kisi box se bahar aagye to vo box ab memory me nahi hain.

  if (a) {
    int a{100}; // This is allowed. Because this is a different box.
    a++;
    cout << a << endl; // 101
  }

  cout << a << endl; // 10

  return 0;
}
