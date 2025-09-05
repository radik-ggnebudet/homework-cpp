#include <iostream>
#include <string>
using namespace std;
template <typename T>
void printElement(const T& value) {
    cout << value << endl;
}
int main() {
    int a = 42;
    double b = 3.14;
    string c = "Hello, world";

    printElement(a);
    printElement(b);
    printElement(c);
}
