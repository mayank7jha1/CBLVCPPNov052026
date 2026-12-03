#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;

  int x;
  int i = 1;   // Starting Point:
  int sum = 0; // Ab Tak ke number jo user ne diye hain unka sum.

  int ans = n * (n + 1) / 2; // All the numbers ka sum in range [1,n].

  // Ending Point: Idea: Taking input from the user one by one and reading it
  // and updating my sum.
  while (i <= n - 1) {
      
    cin >> x; // Task :
    sum += x; // Task:
    i++;      // Updatation:
  }

  cout << ans - sum << endl;

  return 0;
}
