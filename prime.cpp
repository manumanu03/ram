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
    }
};

int main() {
    Add obj;
    cout << "Enter two numbers: ";
    obj.get();
    obj.sum();
    return 0;
}

