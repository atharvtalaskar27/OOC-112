#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    // Default constructor
    Person() : name(""), age(0) {}

    // Parameterized constructor
    Person(string n, int a) : name(n), age(a) {}

    // Friend functions to overload << and >>
    friend ostream& operator<<(ostream& out, const Person& p);
    friend istream& operator>>(istream& in, Person& p);
};

// Overload insertion operator <<
ostream& operator<<(ostream& out, const Person& p) {
    out << "Name: " << p.name << ", Age: " << p.age;
    return out;
}

// Overload extraction operator >>
istream& operator>>(istream& in, Person& p) {
    cout << "Enter name: ";
    in >> p.name;
    cout << "Enter age: ";
    in >> p.age;
    return in;
}

// Main function
int main() {
    Person person;

    // Use overloaded >> to input data
    cin >> person;

    // Use overloaded << to output data
    cout << "Person details: " << person << endl;

    return 0;
}

