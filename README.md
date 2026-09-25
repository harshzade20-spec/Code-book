C++ Code Book

A collection of C++ programs and mini-projects covering fundamental and advanced Object-Oriented Programming (OOP) concepts. This repository is organized unit-wise and is useful for engineering students, practice, assignments, viva preparation, and revision.

📌 About the Project

This C++ Code Book contains practical programs based on:

C++ fundamentals

Classes and objects

Constructors and destructors

Static members

Inline functions

Friend functions and friend classes

Inheritance

Types of inheritance

Constructor/destructor in inheritance

Function overriding

Virtual functions

Abstract classes

Multiple and hybrid inheritance

Virtual base classes

Nested classes

Function overloading

Operator overloading

Runtime polymorphism

Pure virtual functions

Dynamic binding

Practical OOP mini-projects

📂 Repository Structure

Code-Book/
│
├── Unit 1.cpp/
│   ├── Program 1/
│   ├── Program 2/
│   ├── Program 3/
│   ├── Program 4/
│   ├── Program 5/
│   ├── Program 6/
│   ├── Program 7/
│   └── Program 8/
│
├── Unit 2.cpp/
│   ├── Program 1/
│   ├── Program 2/
│   ├── ...
│   ├── Program 14/
│   ├── Mini Project 1/
│   └── Mini Project 2/
│
└── Unit 3.cpp/
    ├── Problem 1/
    ├── Program 2/
    ├── Program 3/
    ├── ...
    └── Program 16/

📚 Unit 1 – C++ Fundamentals and Basic OOP

Unit 1 contains introductory C++ and basic OOP programs.

Topics Covered

Basic data types and output

Conditional statements

Arrays and loops

Functions and function declaration

Classes and objects

Constructors and destructors

Static data members

Inline functions

Friend functions

Example Concepts

class Student {
public:
    string name;
    int age;

    void show() {
        cout << name << " " << age << endl;
    }
};

📚 Unit 2 – Inheritance

Unit 2 focuses mainly on inheritance and advanced OOP concepts.

Topics Covered

Base class and derived class

Protected members

Public inheritance

Private inheritance

Single inheritance

Multilevel inheritance

Multiple inheritance

Hierarchical inheritance

Hybrid inheritance

Constructor and destructor in inheritance

Function overriding

Virtual functions

Abstract classes

Pure virtual functions

Virtual base classes

Friend classes

Nested classes

Ambiguity in multiple inheritance

Mini Projects

🚗 Vehicle Rental System

Demonstrates inheritance and runtime polymorphism using:

Vehicle

Car

Bike

Bus

👨‍💼 Employee Salary System

Demonstrates an abstract Employee class and different employee types with overridden salary-calculation functions.

📚 Unit 3 – Polymorphism and Operator Overloading

Unit 3 focuses on compile-time and run-time polymorphism.

Topics Covered

Function overloading

Unary operator overloading

Binary operator overloading

Prefix and postfix operators

Friend function operator overloading

Function overriding

Virtual functions

Runtime polymorphism

Abstract classes

Pure virtual functions

Virtual destructors

Passing objects by value and reference

Practical polymorphism examples

Example

class Complex {
private:
    int real;
    int imaginary;

public:
    Complex(int r = 0, int i = 0)
        : real(r), imaginary(i) {}

    Complex operator+(const Complex& other) const {
        return Complex(real + other.real,
                       imaginary + other.imaginary);
    }
};

🛠️ Technologies Used

Language: C++

Compiler: GCC / MinGW / MSVC

IDE: Visual Studio Code / Code::Blocks / Visual Studio

Version Control: Git and GitHub

▶️ How to Run the Programs

1. Clone the Repository

git clone https://github.com/YOUR-USERNAME/Code-Book.git

2. Open the Project

Open the cloned folder in Visual Studio Code or your preferred C++ IDE.

3. Compile a Program

Using g++:

g++ "Program 1.cpp" -o program

4. Run the Program

Windows

program.exe

Linux / macOS

./program

Note: File and folder names contain spaces in some places, so use quotation marks around paths when necessary.

🎯 Purpose

This repository is created for:

📖 C++ learning

💻 Programming practice

🎓 Engineering practicals

📝 Assignment preparation

🎤 OOP viva preparation

🔄 Revision of OOP concepts

🚀 Building a strong C++ programming foundation

📈 Learning Outcomes

After completing these programs, you should be able to:

Understand the basic syntax of C++

Create and use classes and objects

Implement constructors and destructors

Use inheritance effectively

Understand different types of inheritance

Implement function and operator overloading

Use virtual and pure virtual functions

Implement runtime polymorphism

Create abstract classes

Work with friend functions and friend classes

Understand practical applications of OOP concepts

🤝 Contributing

Contributions are welcome!

If you want to improve this repository:

Fork the repository.

Create a new branch.

Add or improve a C++ program.

Commit your changes.

Push the branch.

Create a Pull Request.

Example:

git checkout -b feature/new-program
git add .
git commit -m "Add new C++ program"
git push origin feature/new-program

📜 License

This project is intended for educational and learning purposes.

You are free to use the programs for learning, practice, and academic reference.

👨‍💻 Author

Om Hedawoo

Engineering Student
Artificial Intelligence & Data Science

⭐ If this repository helps you in learning C++, consider giving it a Star on GitHub!
