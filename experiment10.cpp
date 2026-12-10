#include <iostream>
#include <string>
using namespace std;

// --- Part 1: Single Inheritance ---
class Person {
protected:
    string name;
public:
    void setName(string n) { name = n; }
};

class Student : public Person {
    int rollNo;
public:
    void setStudent(string n, int r) {
        setName(n);
        rollNo = r;
    }
    void display() {
        cout << "Student Name: " << name << ", Roll No: " << rollNo << endl;
    }
};

// --- Part 2: Multilevel Inheritance ---
class Vehicle {
public:
    void start() {
        cout << "Vehicle started." << endl;
    }
};

class Car : public Vehicle {
public:
    void drive() {
        cout << "Car is driving." << endl;
    }
};

class ElectricCar : public Car {
public:
    void chargeBattery() {
        cout << "Electric car battery is charging." << endl;
    }
};

int main() {
    // Single Inheritance Demo
    Student s;
    s.setStudent("Anita", 101);
    s.display();

    cout << endl;

    // Multilevel Inheritance Demo
    ElectricCar eCar;
    eCar.start();
    eCar.drive();
    eCar.chargeBattery();

    return 0;
}