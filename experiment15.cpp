#include <iostream>
#include <string>
using namespace std;

// Abstract class (contains at least one pure virtual function)
class Device {
protected:
    string brand;
public:
    // Using 'this' pointer to resolve naming conflict
    void setBrand(string brand) {
        this->brand = brand;
    }

    // Pure virtual function
    virtual void turnOn() = 0;

    virtual ~Device() {}
};

class Laptop : public Device {
public:
    void turnOn() override {
        cout << brand << " Laptop is booting up..." << endl;
    }
};

int main() {
    // Pointer to an object
    Laptop myLaptop;
    Device* devPtr = &myLaptop;

    devPtr->setBrand("Dell");
    devPtr->turnOn();

    // Dynamic object creation using pointer
    Device* dynamicDevice = new Laptop();
    dynamicDevice->setBrand("Lenovo");
    dynamicDevice->turnOn();

    delete dynamicDevice;
    return 0;
}