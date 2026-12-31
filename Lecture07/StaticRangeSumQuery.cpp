#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {
  int n, q;
  cin >> n >> q;

  int a[n + 1]{}; // This array will follow inputs on 1-based indexing.
  // 0th index of this array us useless for me.

  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }

  // Since this array a follows one - based indexing.
  // I can directly compute its prefix sum for it.

  // Computations : q+n : 2*10^5 + 2*10^5 = 4*10^5 ( This is very fast )
  int pre[n + 1]{}; // Why the size of prefix array is n+1 ? Because we are
                    // following one based indexing for the input array.

  for (int i = 1; i <= n; i++) {
    pre[i] = pre[i - 1] + a[i];
  }

  for (int i = 1; i <= q; i++) {
    int l, r;
    cin >> l >> r;

    // We can apply the direct formulae here :
    // We are able to apply this formulae here because the minimum value of
    // l can only be 1.
    cout << pre[r] - pre[l - 1] << endl;
  }

  return 0;
}
