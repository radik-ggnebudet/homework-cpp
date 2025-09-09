#include <iostream>
using namespace std;

template<typename t>
class Range{
public:
    t start;
    t end;
    Range(t s,t e){
        start = s;
        end = e;
    }
    bool contains(const t &value){
        return value >= start && value <= end;
    }
    t length(){
        return end - start;
    }
    void print(){
        cout << "Start: " << start << " End: " << end << endl;
    }
};
