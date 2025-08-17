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
  int sum = 0;
  for (int i = 0; i < size; i++)
  {
    sum = (arr[i] + sum);
  }
  cout << "sum of array = " << sum << endl;
  return 0;
}