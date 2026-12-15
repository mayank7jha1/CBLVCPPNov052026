#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;

  int a[n]{};
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }

  // Idea : I will go to every element of the array and then for this current
  // element will find out how many times it has occurred inside the current
  // array.

  for (int i = 0; i < n; i++) {
    int key = a[i];
    int count = 0;
    // SubIdea : For this current element a[i], find out in the array
    // how many times it has occurred.
    for (int j = 0; j < n; j++) {
      if (key == a[j]) {
        count++;
      }
    }
    // Mujhe ab pata hain ki mera current element key array me count times aaya
    // hain.
    cout << key << " -----> " << count << endl;
  }

  return 0;
}
