#include <iostream>
using namespace std;
int main()
{
  int X, count = 0;
  cin >> X;
  for (int i = 1; i <= X; i++)
  {
    if (X % i == 0)
    {
      count++;
    }
  }
  if (count == 2)
  {
    cout << "YES";
  }
  else
  {
    cout << "NO";
  }
  return 0;
}