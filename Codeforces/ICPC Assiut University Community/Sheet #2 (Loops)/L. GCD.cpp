#include <iostream>
using namespace std;
int main() {
  int A, B, min, gcd = 1;
  cin >> A >> B;
  if (A < B)
  {
    min = A;
  }
  else
  {
    min = B;
  }
  for (int i = 1; i <= min; i++)
  {
    if (A % i == 0 && B % i == 0)
    {
      gcd = i;
    }
  }
  cout << gcd;
  return 0;
}