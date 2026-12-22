#include <iostream>
using namespace std;

class Person {
public:
    void showPerson() {
        cout << "I am a person" << endl;
    }
};

class Student : public Person {
public:
    void showStudent() {
        cout << "I am a student" << endl;
    }
};

class Result : public Student {
public:
    void showResult() {
        cout << "Result: Pass" << endl;
    }
};

int main() {
    Result r;
    r.showPerson();
    r.showStudent();
    r.showResult();
    return 0;
}