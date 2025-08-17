#include <iostream>
#include <climits>
using namespace std;

int main()
{
  int nums[] = {2, 4, 9, 20, 29};
  int size = 5;
  int index = 0;

  int largest = INT_MIN;

  for (int i = 0; i < size; i++)
  {
    largest = max(nums[i], largest);

    if (largest == nums[i])
    {
      index = i;
    }
  }
  cout << "largest = " << largest << endl;
  cout << "index of largest = " << index << endl;
  return 0;
}