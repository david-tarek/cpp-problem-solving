#include <iostream>
using namespace std;
int main() {
  int N, max = 0, count;
  long long T;
  cin >> N;
  for (int i = 1; i <= N; i++)
  {
    cin >> T;
    count = 0;
    while (T % 2 == 0)
    {
      T /= 2;
      count++;
    }
    if (count > max)
    {
      max = count;
    }
  }
  cout << max << endl;
  return 0;
}