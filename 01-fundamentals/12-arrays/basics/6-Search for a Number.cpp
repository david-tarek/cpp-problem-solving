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
  int found = 0;
  for (int i = 0; i < N; i++)
  {
    if (arr[i] == x)
    {
      found = 1;
      break;
    }
  }
  if (found == 1)
  {
    cout << "Found";
  }
  else
  {
    cout << "Not Found";
  }

  return 0;
}