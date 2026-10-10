#include <iostream>
using namespace std;
int main() {
  int arr[5] = { 10, 20, 30, 40, 50 };
  int* p = arr;
  cout << *p << " " << *(p + 1) << " " << *(p + 2) << " " << *(p + 3) << " " << *(p + 4);
  return 0;
}