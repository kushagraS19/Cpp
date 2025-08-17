#include <iostream>
using namespace std;

void changearr(int arr[], int sz)
{
  for (int i = 0; i < sz; i++)
  {
    arr[i] = 5 * arr[i];
  }
}

int main()
{
  int arr[] = {2, 5, 9};
  int sz = 3;

  changearr(arr, 3);

  for (int j = 0; j < sz; j++)
  {
    cout << arr[j] << endl;
  }
}