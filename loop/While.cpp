#include <iostream>
using namespace std;

int main()
{
  // int count = 10;
  // while (count <= 50)
  // {
  //   cout << count << " ";
  //   count ++;

  // }
  // cout << endl;
  //______________________________________________________________________________________________________________________

  // int n = 50;
  // int sum = 0;
  // int i = 1;

  // while (i <= n)
  // {
  //   i++;
  //   sum += i;
  // }
  // cout << sum << " " << endl;

  //__________________________________________________________________________________________________________________

  // sum of all odd numbers from 1 to n

  int n = 100;
  int oddsum = 0;
  int i = 1;

  while (i <= n)
  {
    if (i % 2 != 0)
    {
      oddsum += i;
    }
    i++;
  }
  cout << " " << oddsum << endl;
  return 0;
}