#include <iostream>
using namespace std;

int main()
{

  // int n;
  // cout << "enter the number : ";
  // cin >> n;

  // if (n >= 0)
  // {
  //   cout << " The number is positive" << endl;
  // }
  // else
  // {
  //   cout << "The number is negative";
  // }

  // ________________________________________________________________________________________

  // QUES.  find character is uppercase or lowercase

  char c;
  cout << "Enter the character : ";
  cin >> c;

  if (c >= 'a' && c <= 'z')
  {
    cout << "The character is Lowercase\n";
  }
  else
  {
    cout << "the character is uppercase\n";
  }

  return 0;
}