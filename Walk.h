#pragma once
#include <iostream>
class Walk {
private:
	double x,y,distance; //these represent the current location of the Walk
public:
	Walk(double x = 0, double y = 0, double distance = 0); //the only constructor
	//Getters for each member variable
	double get_x() const { return x; }
	double get_y() const { return y; }
	double get_distance() const { return distance; }
	//Setters for each member variable
	void set_x(double input) { x = input; }
	void set_y(double input) { y = input; }
	void set_distance(double input) { distance = input; }

	int generateAngle(int min = 1, int max = 359); //returns a random number in the range 1 to 359
	int generateLength(int min = 1, int max = 100); //returns a random number in the range 1 to 100
	double convertToRadians(double degree); //converts a double degree value to radians
	void walkAgain();
};

//free (non-member)
std::ostream& operator<<(std::ostream& os, const Walk& w); //for output formatting
