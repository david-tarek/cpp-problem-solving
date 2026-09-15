#include <iostream>
using namespace std;
int main() {
  int N, digit, original, reverse = 0;
  cin >> N;
  original = N;
  while (N > 0)
  {
    digit = N % 10;
    reverse = reverse * 10 + digit;
    N /= 10;
  }
  cout << reverse << endl;
  if (original == reverse)
  {
    cout << "YES\n";
  }
  else
  {
    cout << "NO\n";
  }
  return 0;
}