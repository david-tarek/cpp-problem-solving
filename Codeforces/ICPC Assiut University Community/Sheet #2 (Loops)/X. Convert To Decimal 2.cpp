#include <iostream>
using namespace std;
int main() {
  int T, N, count;
  cin >> T;
  for (int i = 1; i <= T; i++)
  {
    cin >> N;
    count = 0;
    while (N > 0)
    {
      if (N % 2 == 1)
      {
        count++;
      }
      N /= 2;
    }
    int answer = 0;
    for (int j = 1; j <= count; j++)
    {
      answer = answer * 2 + 1;
    }
    cout << answer << endl;
  }
  return 0;
}