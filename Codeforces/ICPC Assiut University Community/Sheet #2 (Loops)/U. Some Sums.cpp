#include <iostream>
using namespace std;
int main() {
  int N, A, B, sum = 0;
  cin >> N >> A >> B;
  for (int i = 1; i <= N; i++)
  {
    int num = i;
    int digitSum = 0;
    while (num > 0)
    {
      int digit = num % 10;
      digitSum = digitSum + digit;
      num = num / 10;
    }
    if (digitSum >= A && digitSum <= B)
    {
      sum += i;
    }
  }
  cout << sum;
  return 0;
}