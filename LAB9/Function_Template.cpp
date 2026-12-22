#include <iostream>
using namespace std;

template <class T>
void swapData(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int a = 10, b = 20;

    swapData(a, b);

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}