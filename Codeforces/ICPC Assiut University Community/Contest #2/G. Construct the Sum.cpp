#include <iostream>
using namespace std;
int main()
{
  long long s, n;
  int t;
  cin >> t;
  while (t--)
  {
    cin >> n >> s;
    if (n * (n + 1) / 2 >= s) {
      long long sum = 0, x = 0;
      for (long long i = 1; i <= n; i++)
      {
        if (sum < s)
        {
          x++;
          sum += i;
        }
        else
        {
          break;
        }
      }
      for (long long i = x; i >= 1; i--)
      {
        if (i == sum - s)
        {
          continue;
        }
        else
        {
          cout << i << ' ';
        }
      }
      cout << endl;
    }
    else
      cout << -1 << endl;
  }
  return 0;
}