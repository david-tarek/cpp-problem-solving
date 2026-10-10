#include <iostream>
using namespace std;
int main() {
  int x;
  int* p = &x;
  cin >> x;
  cout << "Value: " << x << endl;
  cout << "Value: " << *p << endl;
  cout << "Address: " << p << endl;
  return 0;
}