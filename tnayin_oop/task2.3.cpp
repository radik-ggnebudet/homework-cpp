#include <iostream>
using namespace std;

template<typename t,int n,int m>
class Matrix{
public:
    t arr[n][m];
    void set(int row,int col,t value){
        arr[row][col] = value;
    }
    t get(int row,int col){
        return arr[row][col];
    }
    void print(){
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cout << arr[i][j] << " ";
            }
            cout << endl;
        }
    }
};

int main(){
    Matrix<int,2,3> mat;
    mat.set(0,0,1); mat.set(0,1,2); mat.set(0,2,3);
    mat.set(1,0,4); mat.set(1,1,5); mat.set(1,2,6);

    mat.print();
}
