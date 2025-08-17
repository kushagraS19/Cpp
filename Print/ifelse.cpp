#include <iostream>
using namespace std;

int main()
{

  // int a = -5;

  // if (a >= 0)
  // {
  //   cout << "The value is positive" << endl;
  // }
  // else
  // {
  //   cout << "The value is negative" << endl;
  // }

  //________________________________________________________________________________________________________________________________

  // int age;

  // cout << "Enter your age : ";
  // cin >> age;

  // if (age >= 18)
  // {
  //   cout << "You can vote";
  // }
  // else
  // {
  //   cout << "you cannot vote";
  // }

  //_____________________________________________________________________________________________________

  // int a = 19;

  // if (a % 2 == 0)
  // {
  //   cout << "number is even";
  // }
  // else
  // {
  //   cout << "number is odd";
  // }

  //________________________________________ELSE-IF_____________________________________________________________

  int marks;
  cout << "Enter your marks : ";
  cin >> marks;

  if (marks >= 90)
  {
    cout << "Grade 'A' " << endl;
  }
  else if (marks >= 80 && marks < 90)
  {
    cout << " Grade 'B' " << endl;
  }
  else if (marks >= 70 && marks < 80)
  {
    cout << "Grade 'C' ";
  }
  else
  {
    cout << "you are fail";
  }

  return 0;
}