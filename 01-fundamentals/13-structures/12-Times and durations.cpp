#include <iostream>
using namespace std;

struct Time
{
  int H, M;
};


int main() {
  Time start_time, end_time;
  cin >> start_time.H >> start_time.M;
  cin >> end_time.H >> end_time.M;

  int start_total = start_time.H * 60 + start_time.M;
  int end_total = end_time.H * 60 + end_time.M;

  int dur = end_total - start_total;

  int hours = dur / 60;
  int min = dur % 60;

  cout << hours << ":" << min;

  return 0;
}