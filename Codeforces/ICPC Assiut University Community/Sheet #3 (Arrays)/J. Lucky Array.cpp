#include <iostream>
using namespace std;
int main() {
  int N, min, count = 0;
  cin >> N;
  int arr[N];
  for (int i = 0; i < N; i++)
  {
    cin >> arr[i];
  }
  min = arr[0];
  for (int i = 1; i < N; i++)
  {
    if (arr[i] < min)
    {
      min = arr[i];
    }
  }
  for (int i = 0; i < N; i++)
  {
    if (arr[i] == min)
    {
      count++;
    }
  }
  if (count % 2 != 0)
  {
    cout << "Lucky";
  }
  else
  {
    cout << "Unlucky";
  }
  return 0;
}