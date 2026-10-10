#include <iostream>
using namespace std;
int main() {
  int n, index, value;
  cin >> n;
  int arr[n];
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  int* p = arr;
  cout << "Enter index to change: ";
  cin >> index;
  cout << "Enter new value: ";
  cin >> value;
  *(p + index) = value;
  for (int i = 0; i < n; i++)
  {
    cout << *(p + i) << " ";
  }
  return 0;
}