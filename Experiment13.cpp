#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }
};

class Distance {
public:
    int feet;
    int inches;

    Distance operator+(Distance d) {
        Distance result;

        result.feet = feet + d.feet;
        result.inches = inches + d.inches;

        result.feet = result.feet + result.inches / 12;
        result.inches = result.inches % 12;

        return result;
    }
};

int main() {
    Calculator c;

    cout << "Integer addition: " << c.add(10, 20) << endl;
    cout << "Decimal addition: " << c.add(2.5, 3.5) << endl;

    Distance d1, d2, d3;

    d1.feet = 5;
    d1.inches = 8;

    d2.feet = 3;
    d2.inches = 7;

    d3 = d1 + d2;

    cout << "Total distance: ";
    cout << d3.feet << " feet " << d3.inches << " inches";

    return 0;
}