#include <iostream>
using namespace std;
int main() {
  int n, max, min;
  cin >> n;
  int arr[1000];
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  max = 0;
  min = 0;
  for (int i = 0; i < n; i++)
  {
    if (arr[max] < arr[i])
    {
      max = i;
    }
    if (arr[min] > arr[i])
    {
      min = i;
    }
  }
  int temp = arr[min];
  arr[min] = arr[max];
  arr[max] = temp;
  for (int i = 0; i < n; i++)
  {
    cout << arr[i] << " ";
  }
  return 0;
}