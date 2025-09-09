#include <iostream>
#include <string>
using namespace std;

template<typename t1, typename t2>
class Pair
{
 public:
  t1 first;
  t2 second;

  void printPair()
  {
   cout << first << " " << second;
  }
};

int main()
{
 Pair<int,string> pair1;
 pair1.first = 10;
 pair1.second = "hello";

 Pair<double,double> pair2;
 pair2.first = 1.1;
 pair2.second = 2.2;

 pair1.printPair();
 pair2.printPair();
}
