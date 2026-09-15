#include <iostream>
using namespace std;
int main() {
  int N, K;
  long long num, min;
  cin >> N >> K;
  for (int i = 0; i < N; i++)
  {
    cin >> num;
    if (i % K == 0)
    {
      min = num;
    }
    else if (num < min)
    {
      min = num;
    }
    if ((i + 1) % K == 0)
    {
      cout << min << " ";
    }
  }
  if (N % K != 0)
  {
    cout << min << " ";
  }
  return 0;
}