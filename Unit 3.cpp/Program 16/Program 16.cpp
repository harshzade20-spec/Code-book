#include <iostream>
#include <string>

using namespace std;

class Employee {
protected:
    int employeeId;
    string name;

public:
    Employee(int id, string employeeName) {
        employeeId = id;
        name = employeeName;
    }

    virtual double calculateSalary() const = 0;

    void displayBasicDetails() const {
        cout << "Employee ID: " << employeeId << endl;
        cout << "Name: " << name << endl;
    }

    virtual ~Employee() {
    }
};

class PermanentEmployee : public Employee {
private:
    double basicSalary;
    double allowance;

public:
    PermanentEmployee(int id, string employeeName,
                      double basic, double extra)
        : Employee(id, employeeName) {
        
        basicSalary = basic;
        allowance = extra;
    }

    double calculateSalary() const {
        return basicSalary + allowance;
    }
};

class ContractEmployee : public Employee {
private:
    double hourlyRate;
    int hoursWorked;

public:
    ContractEmployee(int id, string employeeName,
                     double rate, int hours)
        : Employee(id, employeeName) {
        
        hourlyRate = rate;
        hoursWorked = hours;
    }

    double calculateSalary() const {
        return hourlyRate * hoursWorked;
    }
};

void printPaySlip(const Employee& employee) {
    employee.displayBasicDetails();

    cout << "Salary: Rs. "
         << employee.calculateSalary() << endl;

    cout << endl;
}

int main() {
    PermanentEmployee permanentEmployee(
        101, "Asha", 40000.0, 8000.0
    );

    ContractEmployee contractEmployee(
        102, "Vikas", 500.0, 80
    );

    printPaySlip(permanentEmployee);
    printPaySlip(contractEmployee);

    return 0;
}
