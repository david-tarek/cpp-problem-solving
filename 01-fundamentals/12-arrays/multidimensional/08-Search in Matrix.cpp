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
  int found = 0;
  for (int i = 0; i < R; i++)
  {
    for (int j = 0; j < C; j++)
    {
      if (arr[i][j] == x)
      {
        found = 1;
        break;
      }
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