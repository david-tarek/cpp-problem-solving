#include <iostream>
using namespace std;
struct student
{
  string name;
  int age;
  float grade;
};

int main() {
  student st;
  cin >> st.name >> st.age >> st.grade;
  cout << st.name << endl;
  cout << st.age << endl;
  cout << st.grade << endl;
  return 0;
}