#include <iostream>
using namespace std;
struct student
{
  string name;
  float G[3], ave;
};

int main() {
  int n;
  student x[50];
  cout << "enter a size of array: ";
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    float sum = 0;
    cout << "enter your name: ";
    cin >> x[i].name;
    for (int j = 0; j < 3; j++)
    {
      cout << "enter your grade: ";
      cin >> x[i].G[j];
      sum += x[i].G[j];
    }
    x[i].ave = sum / 3;
  }
  cout << endl;
  cout << endl;
  for (int i = 0; i < n; i++)
  {
    cout << "Your name: ";
    cout << x[i].name << endl;
    cout << "Your average: ";
    cout << x[i].ave << endl;
  }
  return 0;
}