#include <iostream>
using namespace std;
int main() {
  int a, b, c, * p1 = &a, * p2 = &b, * p3 = &c;
  cin >> a >> b >> c;
  cout << *p1 << endl << *p2 << endl << *p3 << endl;
  *p1 = 100;
  *p2 = 200;
  *p3 = 300;
  cout << a << endl << b << endl << c;
  return 0;
}