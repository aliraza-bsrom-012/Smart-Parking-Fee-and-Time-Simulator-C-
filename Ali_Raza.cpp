#include <iostream>
#include <string>
using namespace std;

// Ali Raza: Abstract Vehicle class and derived vehicle classes.

class Vehicle {
private:
    string number;                 // Encapsulation: private data

public:
    void setNumber(string n) { number = n; }
    string getNumber() { return number; }

    virtual double calculateFee(int hours) = 0; // Abstraction
    virtual string getType() = 0;
    virtual ~Vehicle() {}
};

class Car : public Vehicle {       // Inheritance
public:
    double calculateFee(int hours) { return hours * 100; }
    string getType() { return "Car"; }
};

class Bike : public Vehicle {
public:
    double calculateFee(int hours) { return hours * 50; }
    string getType() { return "Bike"; }
};

class Truck : public Vehicle {
public:
    double calculateFee(int hours) { return hours * 200; }
    string getType() { return "Truck"; }
};

int main() {
    Car car;
    Bike bike;
    Truck truck;

    cout << "Car fee for 2 hours: Rs. " << car.calculateFee(2) << endl;
    cout << "Bike fee for 2 hours: Rs. " << bike.calculateFee(2) << endl;
    cout << "Truck fee for 2 hours: Rs. " << truck.calculateFee(2) << endl;
    return 0;
}
