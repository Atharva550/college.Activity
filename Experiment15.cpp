#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0;
};

class Square : public Shape {
public:
    int side;

    void setSide(int side) {
        this->side = side;
    }

    void area() override {
        cout << "Square area: " << side * side << endl;
    }
};

int main() {
    Square s;

    // Pointer to a Square object.
    Square* ptr = &s;
    ptr->setSide(5);

    // Abstract-class pointer to the derived object.
    Shape* shapePtr = &s;
    shapePtr->area();

    return 0;
}