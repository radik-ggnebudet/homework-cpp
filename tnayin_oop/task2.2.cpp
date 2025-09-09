#include <iostream>
#include <string>
using namespace std;

template<typename t, int n>
class FixedArray{
public:
    t arr[n];
    void set(int index, t value){
        arr[index] = value;
    }
    t get(int index){
        return arr[index];
    }
    int size(){
        return n;
    }
};

int main(){
    FixedArray<int, 4> int_array;
    int_array.set(0, 1);
    int_array.set(1, 2);
    int_array.set(2, 3);
    int_array.set(3, 4);

    FixedArray<string, 3> string_array;
    string_array.set(0, "hello");
    string_array.set(1, "world");
    string_array.set(2, "!");

    for(int i = 0; i < int_array.size(); i++)
        cout << int_array.get(i) << " ";
    cout << endl;

    for(int i = 0; i < string_array.size(); i++)
        cout << string_array.get(i) << " ";
    cout << endl;
}
