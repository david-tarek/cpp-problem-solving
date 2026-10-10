#include <iostream>
using namespace std;
int main() {
  int x, y, * p1 = &x, * p2 = &y;
  cin >> x >> y;
  *p1 += 10;
  *p2 += 20;
  cout << x << endl << y;
  return 0;
}