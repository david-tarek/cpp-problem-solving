#include <iostream>
using namespace std;
struct BankAccount
{
  int accountNumber;
  float balance;
}account1;

int main() {
  cin >> account1.accountNumber >> account1.balance;
  cout << account1.accountNumber << " " << account1.balance;
  return 0;
}