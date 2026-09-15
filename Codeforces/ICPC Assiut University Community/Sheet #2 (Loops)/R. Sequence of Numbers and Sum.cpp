#include <iostream>
using namespace std;
int main()
{
  int N, M, start, end, sum;
  while (true)
  {
    cin >> N >> M;
    if (N <= 0 || M <= 0)
    {
      break;
    }
    if (N < M)
    {
      start = N;
      end = M;
    }
    else
    {
      start = M;
      end = N;
    }
    sum = 0;
    for (int i = start; i <= end; i++)
    {
      cout << i << " ";
      sum += i;
    }
    cout << "sum =" << sum << endl;
  }
  return 0;
}