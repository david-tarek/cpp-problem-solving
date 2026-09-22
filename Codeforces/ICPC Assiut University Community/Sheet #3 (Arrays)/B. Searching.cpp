#include <iostream>
using namespace std;
int main() {
  int N;
  cin >> N;
  long long arr[N], x;
  for (long long i = 0; i < N; i++)
  {
    cin >> arr[i];
  }
  cin >> x;
  for (long long i = 0; i < N; i++)
  {
    if (arr[i] == x)
    {
      cout << i;
      return 0;
    }
  }
  cout << -1;
  return 0;
}