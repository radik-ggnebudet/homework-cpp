#include <iostream>
#include <string>
using namespace std;

template<typename t>
void printElement(t value)
{
 cout << value;
}

int main()
{
 int int_value = 42;
 double double_value = 3.14;
 string string_value = "hello";

 printElement(int_value);
 printElement(double_value);
 printElement(string_value);
}
