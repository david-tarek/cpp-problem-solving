#include <iostream>
using namespace std;
int main()
{
  int N, i = 0, sum = 0;
  cin >> N;
  string num;
  cin >> num;
  while (i < N)
  {
    sum += num[i] - '0';
    i++;
  }
  cout << sum;
  return 0;
}