#include <iostream>
using namespace std;
struct person
{
  string name;
  int age;
};

int main() {
  int n, oldestindex = 0;
  cin >> n;
  person person[100];
  for (int i = 0; i < n; i++)
  {
    cin >> person[i].name >> person[i].age;
  }
  for (int i = 1; i < n; i++)
  {
    if (person[oldestindex].age < person[i].age)
    {
      oldestindex = i;
    }
  }
  cout << person[oldestindex].name;
  return 0;
}