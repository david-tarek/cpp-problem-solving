#include <iostream>
using namespace std;
int main() {
  int N, index, value;
  cin >> N;
  int arr[N];
  for (int i = 0; i < N; i++)
  {
    cin >> arr[i];
  }
  cin >> index >> value;
  arr[index] = value;
  for (int i = 0; i < N; i++)
  {
    cout << arr[i] << " ";
  }
  return 0;
}