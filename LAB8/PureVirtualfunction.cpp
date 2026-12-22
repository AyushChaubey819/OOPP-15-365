#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0;
};

class Square : public Shape {
public:
    void area() {
        cout << "Area = 25" << endl;
    }
};

int main() {
    Square s;
    s.area();
    return 0;
}