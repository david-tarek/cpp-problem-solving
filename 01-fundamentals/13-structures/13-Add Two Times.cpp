// #include <iostream>
// using namespace std;

// struct Time
// {
//   int hours, min, sec;
// };


// int main()
// {
//   Time t1, t2;
//   cin >> t1.hours >> t1.min >> t1.sec;
//   cin >> t2.hours >> t2.min >> t2.sec;

//   int TotalSeconds, RemainingMinutes, RemainingSeconds, Hours;
//   TotalSeconds = t1.hours * 60 * 60 + t1.min * 60 + t1.sec + t2.hours * 60 * 60 + t2.min * 60 + t2.sec;

//   Hours = TotalSeconds / 3600;
//   RemainingSeconds = TotalSeconds % 3600;
//   RemainingMinutes = RemainingSeconds / 60;
//   RemainingSeconds = RemainingSeconds % 60;
//   cout << Hours << ":" << RemainingMinutes << ":" << RemainingSeconds;
//   return 0;
// }

// or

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

  result.seconds = t1.seconds + t2.seconds;
  result.minutes = t1.minutes + t2.minutes;
  result.hours = t1.hours + t2.hours;

  result.minutes = result.minutes + result.seconds / 60;
  result.seconds = result.seconds % 60;

  result.hours = result.hours + result.minutes / 60;
  result.minutes = result.minutes % 60;

  cout << result.hours << ":" << result.minutes << ":" << result.seconds;

  return 0;
}