#include <iostream>
using namespace std;
int main() {
  int n, m, sum = 0;
  cin >> n >> m;
  int arr[n][m];
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++)
    {
      cin >> arr[i][j];
    }
  }
  int* p = &arr[0][0];
  for (int i = 0; i < n * m; i++)
  {
    sum = sum + *(p + i);
  }
  cout << sum;
  return 0;
}