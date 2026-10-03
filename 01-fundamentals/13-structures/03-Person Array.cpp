#include <iostream>
using namespace std;
struct Person
{
  string name;
  int age;
};

int main() {
  int n;
  cin >> n;
  Person Person[100];
  for (int i = 0; i < n; i++)
  {
    cin >> Person[i].name >> Person[i].age;
  }
  for (int i = 0; i < n; i++)
  {
    cout << Person[i].name << " " << Person[i].age << endl;
  }
  return 0;
}