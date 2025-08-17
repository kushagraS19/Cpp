#include <iostream>
using namespace std;

// void reversearr(int arr[], int sz)
// {
//   int start = 0, end = sz - 1;

//   while (start < end)
//   {
//     swap(arr[start], arr[end]);
//     start++;
//     end--;
//   }
// 
// }

// int main()
// {
//   int arr[] = {3, 4, 5, 6, 7, 8};
//   int sz = 6;

//   reversearr(arr, sz);

//   for (int i = 0; i < sz; i++)
//   {
//     cout << arr[i] << " " << endl;
//   }

//   return 0;
// }

int main()
{
  int arr[] = {4, 6, 7, 8, 9, 10};
  int sz = 6;
  int start = 0, end = sz - 1;

  while (start < end)
  {
    swap(arr[start], arr[end]);
    start++;
    end--;
  }
  for (int i = 0; i < sz; i++)
  {
    cout << arr[i] << endl;
  }

  return 0;
}


