#include <iostream>
using namespace std;
int main() {
  int A, B, num, digit, count = 0;
  cin >> A >> B;
  for (int i = A; i <= B; i++)
  {
    num = i;
    bool lucky = true;
    while (num > 0)
    {
      digit = num % 10;
      if (digit != 4 && digit != 7)
      {
        lucky = false;
        break;
      }
      num /= 10;
    }
    if (lucky == true)
    {
      cout << i << " ";
      count++;
    }
  }
  if (count == 0)
  {
    cout << "-1";
  }
  return 0;
}