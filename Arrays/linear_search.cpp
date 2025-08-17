#include <iostream>
using namespace std;
int linearsearch(int arr[], int sz, int target)
{
  for (int i = 0; i < sz; i++)
  {
    if (arr[i] == target)
    {
      return i;
    }
  }
  return -1;
}
int main()
{
  int arr[] = {4, 7, 9, 55, 77};
  int sz = 5;
  int target = 55;

  cout << linearsearch(arr, sz, target) << endl;

  return 0;
}

 