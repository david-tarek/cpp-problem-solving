#include <iostream>
using namespace std;
struct product
{
  string name;
  float price;
}product1, product2;

int main() {
  cin >> product1.name >> product1.price;
  cin >> product2.name >> product2.price;
  if (product1.price > product2.price)
  {
    cout << product1.name;
  }
  else if (product2.price > product1.price)
  {
    cout << product2.name;
  }
  else
  {
    cout << "Equal";
  }
  return 0;
}