#include <iostream>
using namespace std;
int main() {
  int T, N;
  cin >> T;
  for (int i = 1; i <= T; i++)
  {
    cin >> N;
    if (N == 0)
    {
      cout << 0;
    }
    while (N > 0)
    {
      int digit = N % 10;
      cout << digit << " ";
      N /= 10;
    }
    cout << endl;
  }
  return 0;
}