#include <iostream>
using namespace std;

// --- Part 1: Hybrid Inheritance with Virtual Base Class ---
class Base {
public:
    int value = 100;
};

class Derived1 : virtual public Base {};
class Derived2 : virtual public Base {};

class Hybrid : public Derived1, public Derived2 {
public:
    void showValue() {
        // No ambiguity because Base is inherited virtually
        cout << "Hybrid Value: " << value << endl;
    }
};

// --- Part 2: Resolving Ambiguity with Scope Resolution Operator ---
class ClassA {
public:
    void greet() { cout << "Hello from ClassA" << endl; }
};

class ClassB {
public:
    void greet() { cout << "Hello from ClassB" << endl; }
};

class MultipleChild : public ClassA, public ClassB {
public:
    void displayGreetings() {
        ClassA::greet(); // Resolves ambiguity
        ClassB::greet(); // Resolves ambiguity
    }
};

int main() {
    Hybrid h;
    h.showValue();

    cout << endl;

    MultipleChild mc;
    mc.displayGreetings();

    return 0;
}