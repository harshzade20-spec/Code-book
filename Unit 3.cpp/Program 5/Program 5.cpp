#include <iostream>
using namespace std;

class Complex {
private:
    int real;
    int imaginary;

public:
    // Constructor
    Complex(int realPart = 0, int imaginaryPart = 0)
        : real(realPart), imaginary(imaginaryPart) {}

    // Operator overloading +
    Complex operator+(const Complex& other) const {
        return Complex(real + other.real,
                       imaginary + other.imaginary);
    }

    // Display complex number
    void display() const {
        cout << real;

        if (imaginary >= 0) {
            cout << " + ";
            cout << imaginary << "i";
        } else {
            cout << " - ";
            cout << -imaginary << "i";
        }

        cout << endl;
    }
};

int main() {
    Complex first(2, 3);
    Complex second(4, 5);

    // Add two complex numbers
    Complex sum = first + second;

    cout << "First complex number: ";
    first.display();

    cout << "Second complex number: ";
    second.display();

    cout << "Sum: ";
    sum.display();

    return 0;
}
