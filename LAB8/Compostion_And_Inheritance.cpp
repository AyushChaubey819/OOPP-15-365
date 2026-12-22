#include <iostream>
using namespace std;

class Engine {
public:
    void start() {
        cout << "Engine started" << endl;
    }
};

class Car {
    Engine e;
public:
    void drive() {
        e.start();
        cout << "Car is running" << endl;
    }
};

int main() {
    Car c;
    c.drive();
    return 0;
}