#include <iostream>
using namespace std;

// Base class
class Employee {
public:
    virtual void calculateSalary() = 0; // Pure virtual function
};

// Derived class for full-time employees
class FullTimeSalary : public Employee {
private:
    double monthlySalary;

public:
    FullTimeSalary(double salary) {
        monthlySalary = salary;
    }

    void calculateSalary() override {
        cout << "Full-Time Employee Salary: " << monthlySalary << " per month" << endl;
    }
};

// Derived class for part-time employees
class PartTimeSalary : public Employee {
private:
    double hoursWorked;
    double payPerHour;

public:
    PartTimeSalary(double hours, double rate) {
        hoursWorked = hours;
        payPerHour = rate;
    }

    void calculateSalary() override {
        double total = hoursWorked * payPerHour;
        cout << "Part-Time Employee Salary: " << total << " ("
             << hoursWorked << " hours at " << payPerHour << " per hour)" << endl;
    }
};

// Main function
int main() {
    Employee* emp1 = new FullTimeSalary(50000); // Monthly salary
    Employee* emp2 = new PartTimeSalary(80, 200); // 80 hours, ?200/hour

    emp1->calculateSalary();
    emp2->calculateSalary();

    delete emp1;
    delete emp2;

    return 0;
}

