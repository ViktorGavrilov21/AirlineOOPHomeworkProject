#pragma once
#include <iostream>
#include <string>
using namespace std;

class Plane {
private:
	//types
	//'c' - civil
	//'m' - military
	//'t' - transport
	char type;
	string name;
	int passenger;
	double loadCapacity;
	double maxSpeed;
	bool isGrounded;
public:
	//default constructor
	Plane() {
		type = '\0';
		name = "";
		passenger = 0;
		loadCapacity = 0.0;
		maxSpeed = 0.0;
		isGrounded = false;
	}

	//canonical constructor
	Plane(char tp, string nm, int pssngr, 
		double ldCpst, double mxSpd, bool isGrndd) {
		type = tp;
		name = nm;
		passenger = pssngr;
		loadCapacity = ldCpst;
		maxSpeed = mxSpd;
		isGrounded = isGrndd;
	}
	
	//copy constructor
	Plane(Plane* Plane) {
		type = Plane->type;
		name = Plane->name;
		passenger = Plane->passenger;
		loadCapacity = Plane->loadCapacity;
		maxSpeed = Plane->maxSpeed;
		isGrounded = Plane->isGrounded;
	}

	//default destructor
	~Plane() {
		cout << "Plane default destructor\n";
	}

	//getters

	string getName() {
		return name;
	}

	char getType() {
		return type;
	}

	int getPassenger() {
		return passenger;
	}

	double getLoadCapacity() {
		return loadCapacity;
	}

	double getMaxSpeed() {
		return maxSpeed;
	}

	bool getIsGrounded() {
		return isGrounded;
	}

	//setters

	void setName(string nm) {
		name = nm;
	}

	void setType(char tp) {
		type = tp;
	}

	void setPassenger(int psgr) {
		passenger = psgr;
	}

	void setLoadCapacity(double ldCpst) {
		loadCapacity = ldCpst;
	}

	void setMaxSpeed(double mxSpd) {
		maxSpeed = mxSpd;
	}

	void setIsGrounded(bool isGrndd) {
		isGrounded = isGrndd;
	}

	//to string
	string toString() {
		string s = "";

		s += +"Plane: " + name + "\nType: " + type
			+ "\nPassenger capacity: " + to_string(passenger)
			+ "\nLoad capacity: " + to_string(loadCapacity)
			+ "\nMax speed: " + to_string(maxSpeed) + "\nIs grounded: " 
			+ (isGrounded ? "Yes" : "No") + "\n";

		return s;
	}
};