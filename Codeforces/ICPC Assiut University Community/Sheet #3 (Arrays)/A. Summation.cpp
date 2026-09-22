#include <iostream>
#include <cmath>
using namespace std;
int main() {
  int N;
  cin >> N;
  long long arr[N], sum = 0;
  for (long long i = 0; i < N; i++)
  {
    cin >> arr[i];
  }
  for (long long i = 0; i < N; i++)
  {
    sum += arr[i];
  }
  cout << abs(sum);
  return 0;
}