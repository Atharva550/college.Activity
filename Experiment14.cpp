#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() {
        cout << "Area of a shape." << endl;
    }
};

class Circle : public Shape {
public:
    void area() override {
        float radius = 5;
        cout << "Circle area: " << 3.14 * radius * radius << endl;
    }
};

class Square : public Shape {
public:
    void area() override {
        int side = 4;
        cout << "Square area: " << side * side << endl;
    }
};

int main() {
    Shape* ptr;
    Circle c;
    Square s;

    ptr = &c;
    ptr->area();

    ptr = &s;
    ptr->area();

    return 0;
}