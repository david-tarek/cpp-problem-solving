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

  if (t2.seconds < t1.seconds)
  {
    t2.seconds += 60;
    t2.minutes--;
  }
  result.seconds = t2.seconds - t1.seconds;

  if (t2.minutes < t1.minutes)
  {
    t2.minutes += 60;
    t2.hours--;
  }
  result.minutes = t2.minutes - t1.minutes;

  result.hours = t2.hours - t1.hours;

  cout << result.hours << ":" << result.minutes << ":" << result.seconds;

  return 0;
}