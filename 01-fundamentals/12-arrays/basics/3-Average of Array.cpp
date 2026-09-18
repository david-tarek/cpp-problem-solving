#include <iostream>
using namespace std;
int main() {
  int N, sum = 0;
  cin >> N;
  int arr[N];
  for (int i = 0; i < N; i++)
  {
    cin >> arr[i];
    sum += arr[i];
  }
  cout << sum / N;
  return 0;
}