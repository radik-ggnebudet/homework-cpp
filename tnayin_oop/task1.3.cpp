#include <iostream>
#include <vector>
#include <string>
using namespace std;

template<typename t>
int linearSearch(vector<t> v, t target)
{
 for(int i = 0; i < v.size(); i++)
 {
  if(v[i] == target)
   return i;
 }
 return -1;
}

int main()
{
/// я устал писать тесты помилуйте пж(((
}
