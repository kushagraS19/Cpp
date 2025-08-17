#include <iostream>
using namespace std;

int main()
{

  // int n;
  // cout << "No. of lines and columns : ";
  // cin >> n;

  // for (int i = 1; i <= n; i++)
  // {

  //   for (int j = 1; j <= n; j++)
  //   {
  //     cout << " " << j;
  //   }
  //   cout << endl;
  // }

  //_____________________________________________________________________________________________________________________________

  // STAR PATTERN

  // int n;
  // cout << "No. of lines and columns : ";
  // cin >> n;

  // for (int i = 1; i <= n; i++)
  // {

  //   for (int j = 1; j <= n; j++)
  //   {
  //     cout << " * ";
  //   }
  //   cout << endl;
  // }

  //___________________________________________________________________________________________________________

  // CHARACTER PATTERN

  // int n;
  // cout << "no. of lines : ";
  // cin >> n;

  // for (int i = 0; i < n; i++)
  // {
  //   char ch = 'A';
  //   for (int j = 0; j < n; j++)
  //   {
  //     cout << ch << " ";
  //     ch++;
  //   }
  //   cout << endl;
  // }

  //_____________________________________________________________________________________________________________

  // CAHRACTER PATTERN #2

  // int n;
  // cout << "no. of lines : ";
  // cin >> n;

  // for (int i = 0; i < n; i++)
  // {
  //   char ch = 'a';
  //   for (int j = 0; j < n; j++)
  //   {
  //     cout << " " << ch;
  //     ch = ch + 2;
  //   }
  //   cout << endl;
  // }

  //_____________________________________________________________________________________________________________

  // CONTINUOUS PATTERN

  int n;
  cout << "no. of lines : ";
  cin >> n;
  char ch = 'A';

  for (int i = 0; i < n; i++)
  {

    for (int j = 0; j < n; j++)
    {
      cout << " " << ch;
      ch++;
    }
    cout << endl;
  }
  return 0;
}