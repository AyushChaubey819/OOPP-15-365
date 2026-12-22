#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int a[] = {40, 10, 30, 20};

    sort(a, a + 4);

    for (int i = 0; i < 4; i++)
        cout << a[i] << " ";

    cout << endl;

    int *p = find(a, a + 4, 30);

    if (p != a + 4)
        cout << "Element found";
    else
        cout << "Not found";

    return 0;
}