#include <iostream>
using namespace std;
int main() {
  int T;
  cin >> T;
  for (int test = 1; test <= T; test++)
  {
    int N, min;
    cin >> N;
    int arr[N];
    for (int i = 0; i < N; i++)
    {
      cin >> arr[i];
    }
    min = arr[0] + arr[1] + 1;;
    for (int i = 0; i < N; i++)
    {
      for (int j = i + 1; j < N; j++)
      {
        int result = arr[i] + arr[j] + j - i;
        if (min > result)
        {
          min = result;
        }
      }
    }
    cout << min << endl;
  }
  return 0;
}