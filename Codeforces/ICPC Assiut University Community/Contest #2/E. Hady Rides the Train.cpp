#include <iostream>
using namespace std;
int main() {
  long long ID;
  cin >> ID;
  long long row = ID / 4;
  long long column = ID % 4;
  if (row % 2 == 1)
  {
    column = 3 - column;
  }
  cout << row << " " << column << endl;
  return 0;
}