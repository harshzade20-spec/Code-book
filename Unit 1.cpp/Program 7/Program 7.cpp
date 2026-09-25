#include <iostream>
using namespace std;

class Student {
public:
    static int count;

    Student() {
        count++;
    }
};

// Definition and initialization of static variable
int Student::count = 0;

int main() {
    Student s1, s2, s3;

    cout << Student::count;

    return 0;
}
