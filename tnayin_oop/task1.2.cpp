#include <iostream>
#include <string>
using namespace std;

template<typename t>
void mySwap(t &a, t &b)
{
 t temp = a;
 a = b;
 b = temp;
}

int main()
{
 int int_a = 5, int_b = 10;
 double double_a = 1.1, double_b = 2.2;
 string string_a = "first", string_b = "second";

 mySwap(int_a, int_b);
 mySwap(double_a, double_b);
 mySwap(string_a, string_b);

 cout << int_a << " " << int_b;
 cout << double_a << " " << double_b;
 cout << string_a << " " << string_b;
}
