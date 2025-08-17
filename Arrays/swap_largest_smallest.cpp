#include <iostream>
using namespace std;

int main()
{
  int arr[] = {3, 6, 9, 8, 22};
  int sz = 5;
  int maxindex = 0, minindex = 0;

  for (int i = 0; i < sz; i++)
  {
    if (arr[i] > arr[maxindex])
    {
      maxindex = i;
    }
    if (arr[i] < arr[minindex])
    {
      minindex = i;
    }
  }
  int swap = arr[maxindex];
  arr[maxindex] = arr[minindex];
  arr[minindex] = swap;

  cout << "array after swapping = ";
  for (int i = 0; i < sz; i++)
  {
    cout << arr[i] << " ";
  }

  return 0;
}
