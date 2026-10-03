#include <iostream>
using namespace std;
struct student
{
  string name;
  int id;
  float grade;
};

int main() {
  int n, searchID, found = 0;
  cin >> n;
  student student[100];
  for (int i = 0; i < n; i++)
  {
    cin >> student[i].name >> student[i].id >> student[i].grade;
  }
  cin >> searchID;
  for (int i = 0; i < n; i++)
  {
    if (student[i].id == searchID)
    {
      cout << student[i].name << " " << student[i].grade;
      found = 1;
      break;
    }
  }
  if (found == 0)
  {
    cout << "Student not found";
  }
  return 0;
}
