#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    // Constructor
    explicit Number(int givenValue) : value(givenValue) {}

    // Overloading unary minus (-) operator
    Number operator-() const {
        return Number(-value);
    }

    // Display the value
    void display() const {
        cout << value << '\n';
    }
};

int main() {
    Number first(25);

    // Calls overloaded unary - operator
    Number second = -first;

    cout << "Original value: ";
    first.display();

    cout << "Negated value: ";
    second.display();

    return 0;
}
