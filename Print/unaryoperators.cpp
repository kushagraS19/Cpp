#include <iostream>
using namespace std;

int main()
{
    // INCREAMENT :-
  int a = 10;

  int b = a++; // here the old value of a i.e., 10 will be stored then a will update its value to 11.

  cout << "b = " << b << endl;
  cout << "a = " << a << endl;

  int c = ++a; // here the new value of a i.e., 12 will be stored.
  cout << "c = " << c << endl;

   // DECREMENT :-

    

  return 0;
}