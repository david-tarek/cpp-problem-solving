#include <iostream>
using namespace std;
int main() {
  int x = 10;
  int* p = &x;
  int** pp = &p;
  cout << x << endl << *p << endl << **pp << endl;
  **pp = 100;
  cout << x;
  return 0;
}