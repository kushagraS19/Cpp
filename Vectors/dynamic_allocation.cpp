#include <iostream>
#include <vector>
using namespace std;

int main()
{
  vector<int> vec;

  vec.push_back(3);
  vec.push_back(4);
  vec.push_back(5);

  cout << "size = " << vec.size();
  cout << endl;
  cout << "capacity = " << vec.capacity();
  return 0;
}
