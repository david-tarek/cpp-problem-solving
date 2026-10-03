#include <iostream>
using namespace std;
struct Time
{
  int hours, min, sec;
};

int main() {
  Time time;
  cin >> time.hours >> time.min >> time.sec;
  cout << time.hours << " " << time.min << " " << time.sec;
  return 0;
}