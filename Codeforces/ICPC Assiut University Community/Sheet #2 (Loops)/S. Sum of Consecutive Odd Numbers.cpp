#include <iostream>
using namespace std;
int main() {
  int T, X, Y, SUM, start, end;
  cin >> T;
  for (int i = 1; i <= T; i++)
  {
    cin >> X >> Y;
    if (X < Y)
    {
      start = X;
      end = Y;
    }
    else
    {
      start = Y;
      end = X;
    }
    SUM = 0;
    for (int i = start + 1; i < end; i++)
    {
      if (i % 2 != 0)
      {
        SUM += i;
      }
    }
    cout << SUM << endl;
  }
  return 0;
}