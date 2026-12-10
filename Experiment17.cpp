#include <iostream>
using namespace std;

template <class T>
class Calculator {
public:
    T a, b;

    void input() {
        cout << "Enter two values: ";
        cin >> a >> b;
    }

    void display() {
        cout << "Addition: " << a + b << endl;

        if (a > b)
            cout << "Larger value: " << a << endl;
        else if (b > a)
            cout << "Larger value: " << b << endl;
        else
            cout << "Both values are equal." << endl;
    }
};

int main() {
    Calculator<int> c1;
    Calculator<float> c2;

    cout << "Integer calculator:" << endl;
    c1.input();
    c1.display();

    cout << "\nFloat calculator:" << endl;
    c2.input();
    c2.display();

    return 0;
}