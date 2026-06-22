#include "Airline.h"

int main() {
	Plane* plane01 = new Plane('C', "AirbusA321neo", 244, 25.0, 876, true);
	Plane* plane02 = new Plane('C', "Airbus350-1000", 480, 68.0, 950, true);
	
	string s = plane01->toString() + "\n\n" + plane02->toString() + "\n";

	cout << s;
	

	delete plane01;
	delete plane02;


	return 0;
}