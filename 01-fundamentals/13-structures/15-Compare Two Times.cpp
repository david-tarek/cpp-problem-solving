#include <iostream>
using namespace std;

struct Time
{
  int hours, minutes, seconds;
};

int main()
{
  Time t1, t2, result;

  cin >> t1.hours >> t1.minutes >> t1.seconds;
  cin >> t2.hours >> t2.minutes >> t2.seconds;

  if (t1.hours == t2.hours && t1.minutes == t2.minutes && t1.seconds == t2.seconds)
  {
    cout << "Times are equal";
  }

  else if (t1.hours < t2.hours ||
    (t1.hours == t2.hours && t1.minutes < t2.minutes) ||
    (t1.hours == t2.hours && t1.minutes == t2.minutes && t1.seconds < t2.seconds))
  {
    cout << "Time 1 is earlier";
  }

  else
  {
    cout << "Time 2 is earlier";
  }

  return 0;
}