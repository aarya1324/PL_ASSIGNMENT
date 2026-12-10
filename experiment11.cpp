#include <iostream>
#include <string>
using namespace std;

// --- Part 1: Multiple Inheritance ---
class PersonalDetails {
protected:
    string name;
    int age;
public:
    void setPersonal(string n, int a) {
        name = n;
        age = a;
    }
};

class SalaryDetails {
protected:
    double basicSalary;
public:
    void setSalary(double s) {
        basicSalary = s;
    }
};

class Employee : public PersonalDetails, public SalaryDetails {
public:
    void displayEmployee() {
        cout << "Employee Name: " << name << ", Age: " << age 
             << ", Salary: " << basicSalary << endl;
    }
};

// --- Part 2: Hierarchical Inheritance ---
class Shape {
public:
    void displayType() {
        cout << "This is a geometric shape." << endl;
    }
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    void area() {
        cout << "Circle Area: " << 3.14159 * radius * radius << endl;
    }
};

class Rectangle : public Shape {
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    void area() {
        cout << "Rectangle Area: " << length * width << endl;
    }
};

int main() {
    // Multiple Inheritance Demo
    Employee emp;
    emp.setPersonal("Rahul", 28);
    emp.setSalary(55000);
    emp.displayEmployee();

    cout << endl;

    // Hierarchical Inheritance Demo
    Circle c(5.0);
    c.displayType();
    c.area();

    Rectangle r(4.0, 6.0);
    r.displayType();
    r.area();

    return 0;
}