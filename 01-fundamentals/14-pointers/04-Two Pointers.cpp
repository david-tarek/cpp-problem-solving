#include <iostream>
using namespace std;
int main() {
  int x, y;
  cin >> x >> y;
  int* p1 = &x, * p2 = &y;
  cout << x << endl << y << endl << *p1 << endl << *p2;
  return 0;
}