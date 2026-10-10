#include <iostream>
using namespace std;
int main() {
  int arr[10][10];
  int* p = &arr[0][0];
  for (int i = 0; i < 10; i++)
  {
    for (int j = 0; j < 10; j++)
    {
      *(p + i * 10 + j) = (i + 1) * (j + 1);
    }
  }
  for (int i = 0; i < 10; i++)
  {
    for (int j = 0; j < 10; j++)
    {
      cout.width(4);
      cout << *(p + i * 10 + j);
    }
    cout << endl;
  }
  return 0;
}