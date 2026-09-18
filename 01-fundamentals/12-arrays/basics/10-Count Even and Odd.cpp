#include <iostream>
using namespace std;
int main() {
  int N, even = 0, odd = 0;
  cin >> N;
  int arr[N];
  for (int i = 0; i < N; i++)
  {
    cin >> arr[i];
  }
  for (int i = 0; i < N; i++)
  {
    if (arr[i] % 2 == 0)
    {
      even++;
    }
    else
    {
      odd++;
    }
  }
  cout << "Even: " << even << endl;
  cout << "Odd: " << odd << endl;
  return 0;
}