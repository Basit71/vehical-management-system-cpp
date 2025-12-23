#include <iostream>
#include <string>
using namespace std;


// Abstract Base Class (Abstraction)
class Vehicle {
protected:
	int vehicleID;
	string brand;
	double rentPerDay;


public:
	Vehicle(int id, string b, double rent) {
		vehicleID = id;
		brand = b;
		rentPerDay = rent;
	}


	// Pure virtual function
	virtual double calculateRent(int days) = 0;


	virtual void display() {
		cout << "Vehicle ID: " << vehicleID << endl;
		cout << "Brand: " << brand << endl;
		cout << "Rent per Day: " << rentPerDay << endl;
	}


	virtual ~Vehicle() {
		// Virtual Destructor
	}
};


// Derived Class: Car
class Car : public Vehicle {
private:
	int numberOfDoors;


public:
	Car(int id, string b, double rent, int doors)
		: Vehicle(id, b, rent) {
		numberOfDoors = doors;
	}


	double calculateRent(int days) override {
		return rentPerDay * days;
	}


	void display() override {
		Vehicle::display();
		cout << "Number of Doors: " << numberOfDoors << endl;
	}
};
// Derived Class: Bike
class Bike : public Vehicle {
private:
	bool hasGear;


public:
	Bike(int id, string b, double rent, bool gear)
		: Vehicle(id, b, rent) {
		hasGear = gear;
	}


	double calculateRent(int days) override {
		return rentPerDay * days;
	}


	void display() override {
		Vehicle::display();
		cout << "Gear Available: " << (hasGear ? "Yes" : "No") << endl;
	}
};


// Main Function
int main() {
	Vehicle* v1 = new Car(201, "Toyota", 1500, 4);
	Vehicle* v2 = new Bike(301, "Yamaha", 500, true);


	int days;
	cout << "Enter rental days: ";
	cin >> days;


	cout << "\n--- Car Details ---" << endl;
	v1->display();
	cout << "Total Rent: " << v1->calculateRent(days) << endl;


	cout << "\n--- Bike Details ---" << endl;
	v2->display();
	cout << "Total Rent: " << v2->calculateRent(days) << endl;


	delete v1;
	delete v2;


	return 0;
}