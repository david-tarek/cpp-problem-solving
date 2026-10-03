#include <iostream>
using namespace std;
struct person
{
  string name;
  int age;
};

int main() {
  int n, found = 0;
  string searchName;
  cin >> n;
  person x[100];
  for (int i = 0; i < n; i++)
  {
    cin >> x[i].name >> x[i].age;
  }
  cin >> searchName;
  for (int i = 0; i < n; i++)
  {
    if (x[i].name == searchName)
    {
      cout << x[i].name << " " << x[i].age;
      found = 1;
      break;
    }
  }
  if (found == 0)
  {
    cout << "person not found";
  }
  return 0;
}