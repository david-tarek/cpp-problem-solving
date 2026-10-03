#include <iostream>
using namespace std;
int main()
{
  int N;
  cin >> N;
  int arr[100][100];
  for (int i = 0; i < N; i++)
  {
    for (int j = 0; j < N; j++)
    {
      cin >> arr[i][j];
    }
  }
  int symmetric = 1;
  for (int i = 0; i < N; i++)
  {
    for (int j = 0; j < N; j++)
    {
      if (arr[i][j] != arr[j][i])
      {
        symmetric = 0;
      }
    }
  }
  if (symmetric == 1)
    cout << "Symmetric";
  else
    cout << "Not Symmetric";
  return 0;
}