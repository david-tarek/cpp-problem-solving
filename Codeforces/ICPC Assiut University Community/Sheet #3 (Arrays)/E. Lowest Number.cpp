#include <iostream>
using namespace std;
int main() {
  int N, min, pos = 0;
  cin >> N;
  int arr[N];
  for (int i = 0; i < N; i++)
  {
    cin >> arr[i];
  }
  min = arr[0];
  for (int i = 0; i < N; i++)
  {
    if (min > arr[i])
    {
      min = arr[i];
      pos = i;
    }
  }
  cout << min << " " << 1 + pos;
  return 0;
}