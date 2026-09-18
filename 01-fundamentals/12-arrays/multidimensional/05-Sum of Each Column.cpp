#include <iostream>
using namespace std;
int main() {
  int N, M, sum, i;
  cin >> N >> M;
  int arr[N][M];
  for (int i = 0; i < N; i++)
  {
    for (int j = 0; j < M; j++)
    {
      cin >> arr[i][j];
    }
  }
  for (int j = 0; j < M; j++)
  {
    int sum = 0;
    for (int i = 0; i < N; i++)
    {
      sum += arr[i][j];
    }
    cout << "Column " << j + 1 << ": " << sum << endl;
  }
  return 0;
}