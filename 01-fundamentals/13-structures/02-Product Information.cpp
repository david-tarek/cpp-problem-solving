#include <iostream>
using namespace std;
struct product
{
  string name;
  float price;
  int quantity;
};

int main() {
  product product;
  cin >> product.name >> product.price >> product.quantity;
  float total = product.price * product.quantity;
  cout << product.name << endl << total << endl;
  return 0;
}