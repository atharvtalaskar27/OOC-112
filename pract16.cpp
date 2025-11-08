#include <iostream>
#include <string>
using namespace std;

// Custom exception class
class InvalidException {
private:
    string message;
public:
    InvalidException(string msg) : message(msg) {}
    string what() const { return message; }
};

// Person class
class Person {
private:
    string name;
    int age;
public:
    Person(string n, int a) {
        if (a < 0 || a > 120) {
            throw InvalidException("Invalid age! Age must be between 0 and 120.");
        }
        name = n;
        age = a;
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

// Function to divide two numbers
double divide(int a, int b) {
    if (b == 0) {
        throw InvalidException("Division by zero is not allowed!");
    }
    return static_cast<double>(a) / b;
}

int main() {
    try {
        // Division example
        int x, y;
        cout << "Enter two numbers to divide (x / y): ";
        cin >> x >> y;

        double result = divide(x, y);
        cout << "Result: " << result << endl;

        // Person example
        string name;
        int age;
        cout << "\nEnter person's name: ";
        cin >> name;
        cout << "Enter person's age: ";
        cin >> age;

        Person p(name, age);
        p.display();
    }
    catch (InvalidException &e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    cout << "\nProgram ended normally." << endl;
    return 0;
}

