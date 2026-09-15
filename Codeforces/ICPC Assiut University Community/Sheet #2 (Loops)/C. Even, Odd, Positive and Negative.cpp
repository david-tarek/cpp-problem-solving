#include <iostream>
using namespace std;
int main() {
  int N, X, countEven = 0, countOdd = 0, countPos = 0, Countneg = 0;
  cin >> N;
  for (int i = 1; i <= N; i++)
  {
    cin >> X;
    if (X % 2 == 0)
    {
      countEven++;
    }
    else
    {
      countOdd++;
    }
    if (X > 0)
    {
      countPos++;
    }
    else if (X < 0)
    {
      Countneg++;
    }
  }
  cout << "Even: " << countEven << endl;
  cout << "Odd: " << countOdd << endl;
  cout << "Positive: " << countPos << endl;
  cout << "Negative: " << Countneg << endl;
  return 0;
}