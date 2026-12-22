#include <iostream>
using namespace std;

template <class T>
class Stack {
    T a[5];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(T x) {
        a[++top] = x;
    }

    void display() {
        for (int i = top; i >= 0; i--)
            cout << a[i] << " ";
    }
};

int main() {
    Stack<int> s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.display();

    return 0;
}