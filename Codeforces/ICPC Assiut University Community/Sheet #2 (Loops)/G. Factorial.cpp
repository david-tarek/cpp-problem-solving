#include <iostream>
using namespace std;
int main() {
  int N, T;
  long long  fact = 1;
  cin >> T;
  for (int i = 1; i <= T; i++)
  {
    cin >> N;
    fact = 1;
    for (int j = 1; j <= N; j++)
    {
      fact *= j;
    }
    cout << fact << endl;
  }
  return 0;
}