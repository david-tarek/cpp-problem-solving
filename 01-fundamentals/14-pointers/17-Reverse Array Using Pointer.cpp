#include <iostream>
using namespace std;
int main() {
  int n, max, min;
  cin >> n;
  int arr[n];
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  int* p = arr;
  for (int i = n - 1; i >= 0; i--)
  {
    cout << *(p + i) << " ";
  }
  return 0;
}