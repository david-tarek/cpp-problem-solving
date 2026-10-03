#include <iostream>
using namespace std;

struct Time
{
  int hours, min;
};


int main() {
  Time t;
  int total, dur;
  cin >> t.hours >> t.min;
  while (t.hours < 0 || t.hours > 23 || t.min < 0 || t.min > 59)
  {
    cout << "Invalid time. Enter hours and minutes again:" << endl;
    cin >> t.hours >> t.min;
  }
  cin >> dur;

  total = t.hours * 60 + t.min + dur;

  total %= 1440; //day = 24 * 60 = 1440 min
  t.hours = total / 60;
  t.min = total % 60;
  if (t.hours < 10)
  {
    cout << "0";
  }
  cout << t.hours << ":";
  if (t.min < 10)
  {
    cout << "0";
  }
  cout << t.min;
  return 0;
}