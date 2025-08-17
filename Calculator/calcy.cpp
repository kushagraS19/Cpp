#include <iostream>
using namespace std;

int main(){
  float num1, num2, choice;

  cout<< "Enter a number = " ;
  cin >> num1;

  cout << " 1 = addition \n 2 = substraction \n 3 = multiplication \n 4 = division" << endl; 
  cout << "operation (1, 2 , 3, 4) = ";
  cin >> choice;
  

  cout<< "Enter a number = " ;
  cin >> num2;

  if (choice == 1){
    cout << num1 << "+" << num2 << "=" << num1 + num2;
  } 
  else if (choice == 2){
    cout << num1 << "-" << num2 << "=" << num1 - num2;
  } 
  else if (choice == 3){
    cout << num1 << "*" << num2 << "=" << num1 * num2;
  }
  else if (choice == 4 && num2 != 0){
    cout << num1 << "/" << num2 << "=" << num1 / num2;
  } 
  else if (choice == 4 && num2 == 0){
    cout << "denominator cannot be zero";
  } 
  else {
    cout << "Invalid operation";
  }
  return 0;
}