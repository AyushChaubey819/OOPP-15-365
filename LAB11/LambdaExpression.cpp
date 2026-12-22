#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int a[] = {40, 10, 30, 20};

    sort(a, a + 4, [](int x, int y) {
        return x > y;
    });

    for (int i = 0; i < 4; i++)
        cout << a[i] << " ";

    return 0;
}