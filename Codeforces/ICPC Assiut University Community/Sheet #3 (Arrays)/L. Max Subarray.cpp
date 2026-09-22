#include <iostream>
using namespace std;
int main() {
  int T;
  cin >> T;
  for (int test = 0; test < T; test++)
  {
    int n, max;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
      cin >> arr[i];
    }
    for (int i = 0; i < n; i++)
    {
      max = arr[i];
      for (int j = i; j < n; j++)
      {
        if (arr[j] > max)
        {
          max = arr[j];
        }
        cout << max << " ";
      }
    }
    cout << endl;
  }
  return 0;
}