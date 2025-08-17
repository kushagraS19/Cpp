#include <iostream>
#include <climits>

using namespace std;

int main()
{
  int nums[] = {2, 4, -6, -99, -500};
  int size = 5;
  int smallest = INT_MAX;
  int index = 0;

  for (int i = 0; i < size; i++)
  {
    smallest = min(nums[i], smallest);
    if (smallest == nums[i])
    {
      index = i;
    }
  }
  cout << "smallest = " << smallest << endl;
  cout << "index of smallest = " << index << endl;

  return 0;
}