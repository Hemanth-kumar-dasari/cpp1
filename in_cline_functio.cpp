#include<iostream>
using namespace std;

class Sample {
    public:
        inline void showSquare(int x) {
            cout<<"area of square="<<x*x<<endl;
        }

        inline void showCube(int x) {
            cout<<"area of cube="<<x*x*x<<endl;
        }
};

int main() {
    Sample s;
    s.showSquare(5);   
    s.showCube(3);     
    return 0;
}

