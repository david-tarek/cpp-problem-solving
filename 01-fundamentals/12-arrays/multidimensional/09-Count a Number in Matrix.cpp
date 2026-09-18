#include <iostream>
using namespace std;
int main() {
  int R, C, x;
  cin >> R >> C;
  int arr[R][C];
  for (int i = 0; i < R; i++)
  {
    for (int j = 0; j < C; j++)
    {
      cin >> arr[i][j];
    }
  }
  cin >> x;
  int count = 0;
  for (int i = 0; i < R; i++)
  {
    for (int j = 0; j < C; j++)
    {
      if (arr[i][j] == x)
      {
        count++;
      }
    }
  }
  if (count != 0)
  {
    cout << count;
  }
  else
  {
    cout << "0";
  }
  return 0;
}