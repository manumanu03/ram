#include <iostream>
using namespace std;

class Add {
public:
    int a, b;
    void get() {
        cin >> a >> b;
    }
    void sum() {
        cout << "Sum = " << a + b;
        cout<<"Welcome to prime .cpp File"<<endl;
    }
};

int main() {
    Add obj;
    cout << "Enter two numbers: ";
    cout<<"Hello Manoj<<endl;
    obj.get();
    obj.sum();
    return 0;
}

