#include <iostream>
using namespace std;
int main() {
  int x, y, * p1 = &x, * p2 = &y;
  cin >> x >> y;
  int temp = *p1;
  *p1 = *p2;
  *p2 = temp;
  cout << x << endl << y;
  return 0;
}