#include <iostream>
#include <cmath>
using namespace std;
int main() {
  int n;
  cin >> n;
  double arr[n], ArithmeticMean, HarmonicMean, GeometricMean, RootMeanSquare, sum = 0, sumreverse = 0, prod = 1, sumsqaure = 0;
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  for (int i = 0; i < n; i++)
  {
    sum += arr[i];
    sumreverse += 1 / arr[i];
    prod *= arr[i];
    sumsqaure += arr[i] * arr[i];
  }
  ArithmeticMean = sum / n;
  HarmonicMean = n / sumreverse;
  GeometricMean = pow(prod, 1. / n);
  RootMeanSquare = pow(sumsqaure / n, 0.5);
  cout << "Arithmetic Mean = " << ArithmeticMean << endl;
  cout << "Harmonic Mean   = " << HarmonicMean << endl;
  cout << "Geometric Mean  = " << GeometricMean << endl;
  cout << "RootMean Square = " << RootMeanSquare << endl;
  return 0;
}