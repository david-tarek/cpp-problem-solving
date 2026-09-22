#include <iostream>
using namespace std;
int main() {
  int N, palindrome = 1;
  cin >> N;
  int arr[N];
  for (int i = 0; i < N; i++)
  {
    cin >> arr[i];
  }
  for (int i = 0; i < N / 2; i++)
  {
    if (arr[i] != arr[N - 1 - i])
    {
      palindrome = 0;
      break;
    }
  }
  if (palindrome == 1)
  {
    cout << "YES";
  }
  else
  {
    cout << "NO";
  }
  return 0;
}