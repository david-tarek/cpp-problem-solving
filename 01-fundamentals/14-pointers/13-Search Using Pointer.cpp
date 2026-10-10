#include <iostream>
using namespace std;
int main() {
  int n, x, found = 0;
  cin >> n;
  int arr[n];
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  int* p = arr;
  cin >> x;
  for (int i = 0; i < n; i++)
  {
    if (*(p + i) == x)
    {
      found = 1;
      break;
    }
  }
  if (found == 1)
  {
    cout << "Found";
  }
  else
  {
    cout << "Not Found";
  }
  return 0;
}