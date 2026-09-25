#include <iostream>
using namespace std;

// Calculate area of square
int calculateArea(int side)
{
    return side * side;
}

// Calculate area of rectangle
int calculateArea(int length, int width)
{
    return length * width;
}

// Calculate area of circle
double calculateArea(double radius)
{
    const double PI = 3.141592653589793;
    return PI * radius * radius;
}

int main()
{
    cout << "Square Area: " << calculateArea(5) << endl;

    cout << "Rectangle Area: " << calculateArea(6, 4) << endl;

    cout << "Circle Area: " << calculateArea(2.0) << endl;

    return 0;
}
