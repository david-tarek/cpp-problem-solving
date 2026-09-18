#include <iostream>
using namespace std;
int main() {
  int N, max;
  cin >> N;
  int arr[N];
  for (int i = 0; i < N; i++)
  {
    cin >> arr[i];
  }
  max = arr[0];
  for (int i = 1; i < N; i++)
  {
    if (arr[i] > max)
    {
      max = arr[i];
    }
  }
  cout << max;
  return 0;
}