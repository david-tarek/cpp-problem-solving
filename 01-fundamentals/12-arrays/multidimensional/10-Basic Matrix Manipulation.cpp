#include <iostream>
using namespace std;
int main()
{
  int R, C, temp;
  cin >> R >> C;
  int arr[R][C];
  for (int i = 0; i < R; i++)
  {
    for (int j = 0; j < C; j++)
    {
      cin >> arr[i][j];
    }
  }
  for (int i = 0; i < R; i++)
  {
    for (int j = 0; j < C / 2; j++)
    {
      temp = arr[i][j];
      arr[i][j] = arr[i][C - 1 - j];
      arr[i][C - 1 - j] = temp;
    }
  }
  for (int i = 0; i < R; i++)
  {
    for (int j = 0; j < C; j++)
    {
      cout << arr[i][j] << " ";
    }
    cout << endl;
  }
  return 0;
}