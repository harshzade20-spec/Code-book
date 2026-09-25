#include <iostream>
using namespace std;

class Animal {
public:
    // Virtual function
    virtual void sound() const {
        cout << "Animal makes a sound" << endl;
    }

    // Virtual destructor
    virtual ~Animal() = default;
};

class Dog : public Animal {
public:
    // Function overriding
    void sound() const override {
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal {
public:
    // Function overriding
    void sound() const override {
        cout << "Cat meows" << endl;
    }
};

int main() {
    Dog dog;
    Cat cat;

    Animal* animal = &dog;
    animal->sound();

    animal = &cat;
    animal->sound();

    return 0;
}
