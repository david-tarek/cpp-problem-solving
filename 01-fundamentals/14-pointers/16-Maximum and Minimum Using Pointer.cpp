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
  max = *p;
  min = *p;
  for (int i = 0; i < n; i++)
  {
    if (*(p + i) > max)
    {
      max = *(p + i);
    }
    if (*(p + i) < min)
    {
      min = *(p + i);
    }
  }
  cout << "Maximum = " << max << endl << "Minimum = " << min;
  return 0;
}