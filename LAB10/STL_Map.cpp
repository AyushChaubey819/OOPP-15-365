#include <iostream>
#include <map>
using namespace std;

int main() {
    map<int, string> m;

    m[1] = "Aman";
    m[2] = "Rahul";
    m[3] = "Rohit";

    for (auto i : m)
        cout << i.first << " " << i.second << endl;

    return 0;
}