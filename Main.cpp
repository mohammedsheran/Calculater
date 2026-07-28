
#include <iostream>
#include <cmath>
using namespace std;

void Multyply(int a, int b){
  cout << "Multiplication of " << a << " and " << b << " is: " << a * b << endl;
}

void Add(int a, int b){
  cout << "Addition of " << a << " and " << b << " is: " << a + b << endl;
}

void Subtract(int a, int b){
  cout << "Subtraction of " << a << " and " << b << " is: " << a - b << endl;
}

void Divide(int a, int b){
  if(b != 0){
    cout << "Division of " << a << " and " << b << " is: " << a / b << endl;
  } else {
    cout << "Error: Division by zero!" << endl;
  }
}

int main(){
  cout << " Calculater Project" << endl;
  Multyply(5, 3);
  Add(5, 3);
  Subtract(5, 3);
  Divide(5, 3);

  return 0;
}
