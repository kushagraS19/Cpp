#include <iostream>
using namespace std;

int main()
{
  int size;
  cout << "Enter the size of array = ";
  cin >> size;
  int arr[size];
  cout << "enter the no. of array = ";

  for (int i = 0; i < size; i++)
  {
    cin >> arr[i];
  }
  int product = 1;
  for (int i = 0; i < size; i++)
  {
    product *= arr[i];
  }
  cout << "sum of array = " << product << endl;
  return 0;
}