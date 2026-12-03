#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {
  int a, b, c;
  cin >> a >> b >> c;

  // Condtional Ladder:
  //
  //   if ((a > b) and (a > c)) {
  //     cout << a << endl;
  //     // return 0;
  //   } else if ((b > a) and (b > c)) {
  //     cout << b << endl;
  //     // return 0;
  //   } else {
  //     cout << c << endl;
  //   }

  // If Condtion in line 12 is true then after executing line 13 I am at
  // line 22.

  // Agar(Ye Sach hain to ){
  //     Isko chalao
  // }varna Agar(Ye Sach hain to ){
  //     Isko chalao.
  // }Varna{
  //     ISko chalao.
  // }
  //

  if ((a > b) and (a > c)) {
    cout << a << endl;
  }
  
  if ((b > a) and (b > c)) {
    cout << b << endl;
  }

  if ((c > a) and (c > b)) {
    cout << c << endl;
  }

  return 0;
}
