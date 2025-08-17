#include <iostream>
#include <vector>
using namespace std;

int main()
{
  // vector<int> vec = {1, 2, 3};
  // cout << vec[1];

  vector<char> vec = {'h', 'e', 'h', 'e'};

  for (char value : vec)
  {
    cout << value;
  }
  return 0;
}