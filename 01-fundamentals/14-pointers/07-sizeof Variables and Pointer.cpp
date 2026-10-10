#include <iostream>
using namespace std;
int main() {
  int x;
  double y;
  char z;
  int* p = &x;
  cout << sizeof(x) << endl << sizeof(y) << endl << sizeof(z) << endl << sizeof(p);
  return 0;
}