#include <iostream>
#include <vector>
using namespace std;

int main()
{

  // SIZE :-

  // vector<char> vec = {'v', 'e', 'c', 't', 'o', 'r'};
  // cout << "size = " << vec.size() << endl;

  // for (char value : vec)
  // {
  //   cout << value;
  //
  //________________________________________________________________________________________________________________

  //  PUSH_BACK (it can push back or store a value in a vector) :-

  // vector<int> vec;
  // cout << "size = " << vec.size() << endl;

  // vec.push_back(6);

  // cout << "after push_back size = " << vec.size() << endl;

  // for (int value : vec)
  // {
  //   cout << value;
  // }

  //_________________________________________________________________________________________________________________

  //  POP_BACK (it deletes the value of last index in a vector) :-       

  vector<int> vec = {3, 5, 6, 7};
  cout << "size = " << vec.size() << endl;

  for (int val : vec)
  {
    cout << val << " ";   
  }
  cout << endl;

  vec.pop_back();
  cout << "after pop back size = " << vec.size() << endl;

  for (int value : vec)
  {
    cout << value << " ";
  }

  // _________________________________________________________________________________________________                                                                                                                                                                                                                                      ____________________

  return 0;
}