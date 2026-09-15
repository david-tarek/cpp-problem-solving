#include <iostream>
using namespace std;
int main()
{
  int N;
  int number = 1;
  cin >> N;
  for (int i = 1; i <= N; i++)
  {
    while (number % 4 != 0)
    {
      cout << number << " ";
      number++;
    }
    cout << "PUM" << endl;
    number++;
  }
  return 0;
}

// #include <iostream>
// using namespace std;
// int main()
// {
//   int N;
//   int number = 1;
//   cin >> N;
//   for (int i = 1; i <= N; i++)
//   {
//     cout << number << " " << number + 1 << " " << number + 2 << " PUM" << endl;
//     number += 4;
//   }
//   return 0;
// }