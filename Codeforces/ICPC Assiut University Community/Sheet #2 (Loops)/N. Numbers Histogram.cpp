#include <iostream>
using namespace std;
int main() {
  int X, N;
  char S;
  cin >> S;
  cin >> X;
  for (int i = 1; i <= X; i++)
  {
    cin >> N;
    for (int j = 1; j <= N; j++)
    {
      cout << S;
    }
    cout << endl;
  }
  return 0;
}
