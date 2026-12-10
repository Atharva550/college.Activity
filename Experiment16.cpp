#include <iostream>
using namespace std;

template <class T>
T maximum(T a, T b) {
    if (a > b)
        return a;
    else
        return b;
}

template <class T>
T minimum(T a, T b) {
    if (a < b)
        return a;
    else
        return b;
}

template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int a = 10, b = 20;
    float x = 2.5f, y = 4.5f;

    cout << "Integer values: " << a << " " << b << endl;
    cout << "Maximum: " << maximum(a, b) << endl;
    cout << "Minimum: " << minimum(a, b) << endl;

    swapValues(a, b);
    cout << "After swapping: " << a << " " << b << endl;

    cout << "\nFloat values: " << x << " " << y << endl;
    cout << "Maximum: " << maximum(x, y) << endl;
    cout << "Minimum: " << minimum(x, y) << endl;

    swapValues(x, y);
    cout << "After swapping: " << x << " " << y << endl;

    return 0;
}