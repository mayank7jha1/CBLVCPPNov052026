#include <climits>
#include <cstring>
#include <iostream>
using namespace std;

int main() {

  // Cin / Cout : They cannot read white spaces.
  // White Spaces : Space and Next line.
  // That is why when giving different inputs you seggregate them with white
  // spaces.

  // Variable : Named Objects.
  // Objects : A region of space in Memory.
  // Statements : Any line that performs an action for you.
  // Function : Collection of Statements that performs an action .

  // cin.get() : It Can only read a single character at a time.
  // It Can read white spaces also.

  char ch;
  while (cin.get(ch)) {
    cout << ch;
  }

  // Char bucket : Size  : 1 byte : Ek character bucket me sirf ek character hi
  // aasakta hain.

  return 0;
}
