#include <iostream>
using namespace std;
int main() {
  int N, x;
  cin >> N;
  int arr[N];
  for (int i = 0; i < N; i++)
  {
    cin >> arr[i];
  }
  cin >> x;
  int count = 0;
  for (int i = 0; i < N; i++)
  {
    if (arr[i] == x)
    {
      count++;
    }
  }
  if (count != 0)
  {
    cout << count;
  }
  else
  {
    cout << "0";
  }

  return 0;
}