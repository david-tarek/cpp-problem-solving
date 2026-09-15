#include <iostream>
using namespace std;
int main()
{
  int T;
  cin >> T;
  while (T--)
  {
    long long L, R;
    cin >> L >> R;
    if (L > R)
    {
      long long temp = L;
      L = R;
      R = temp;
    }
    long long sum = R * (R + 1) / 2;
    sum = sum - (L - 1) * L / 2;
    cout << sum << endl;
  }
  return 0;
}