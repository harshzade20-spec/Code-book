#include <iostream>
#include <vector>

using namespace std;

class Shape {
public:
    virtual double area() const = 0;
    virtual void displayName() const = 0;

    virtual ~Shape() {
    }
};

class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    Rectangle(double givenLength, double givenWidth) {
        length = givenLength;
        width = givenWidth;
    }

    double area() const {
        return length * width;
    }

    void displayName() const {
        cout << "Rectangle";
    }
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double givenRadius) {
        radius = givenRadius;
    }

    double area() const {
        const double PI = 3.141592653589793;
        return PI * radius * radius;
    }

    void displayName() const {
        cout << "Circle";
    }
};

int main() {
    vector<Shape*> shapes;

    shapes.push_back(new Rectangle(5.0, 3.0));
    shapes.push_back(new Circle(2.0));

    for (size_t i = 0; i < shapes.size(); i++) {
        shapes[i]->displayName();
        cout << " Area: " << shapes[i]->area() << endl;
    }

    // Free allocated memory
    for (size_t i = 0; i < shapes.size(); i++) {
        delete shapes[i];
    }

    return 0;
}
