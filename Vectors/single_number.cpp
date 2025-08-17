// Find a unique no. in a vector

#include <iostream>
#include <vector>
using namespace std;

// int singlenumber(vector<int> &vec)
// {
//   int ans = 0;

//   for (int val : vec)
//   {
//     ans = ans ^ val;
//   }
//   return ans;
// }

// [ n ^ n is always equals to 0]

int main()
{
  vector<int> vec = {4, 1, 2, 1, 2, 4, 5};
  int ans = 0;

  for (int val : vec)
  {
    ans = ans ^ val;
  }
  cout << ans;
  return 0;
  
}
