#include <iostream>
using namespace std;

template <typename T>
class display1 {
    T a;
public:
    display1(T data) { 
        a = data;
    }
    void show() {
        cout << a << endl;
    }
};

int main() {
    display1<int> obj1(6);     
    display1<float> obj2(6.1); 

    obj1.show();
    obj2.show();

    return 0;
}
