#include <iostream>
using namespace std;

int main()
{
  // int n = 50;
  // int sum = 0;

  // for (int i = 1; i <= n; i++)
  // {
  //   sum += i;
  // }

  // cout << "sum = " << sum << endl;

  //__________________________________________________________________________________________________________________________

  // SUM OF ALL ODD NUMBERS ..

  // int n = 1000;
  // int oddsum = 0;

  // for (int i = 1; i <= n; i++)
  // {
  //   if (i % 2 != 0)
  //   {
  //     oddsum += i;
  //   }
  // }
  // cout << oddsum << " " << endl;

  //_________________________________________________________________________________________________________________________

  // FIND WHETHER A NO. IS PRIME OR NOT..

  int n = 9;
  bool isprime = true;

  for (int i = 2; i <= n - 1; i++)
  {
    if (n % i != 0)
    {
      isprime = false;
      break;
    }
  }
  if (isprime = true)
  {
    cout << " prime no." << endl;
  }
  else
  {
    cout << "non prime no." << endl;
  }
  return 0;
}