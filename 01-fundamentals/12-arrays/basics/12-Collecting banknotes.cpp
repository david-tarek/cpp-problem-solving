#include <iostream>
using namespace std;
int main() {
  int money, banknotes[] = { 50,20,10,5,1 };
  cin >> money;
  for (int i = 0; i < 5; i++)
    while (money >= banknotes[i]) {
      cout << banknotes[i] << ' ';
      money -= banknotes[i];
    }
  return 0;
}