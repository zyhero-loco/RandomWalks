#include <cmath>
#include "UtilRand.h"
#include "Constants.h"
#include "Walk.h"

//the only constructor
Walk::Walk(double x, double y, double distance) {
	this->x = x;
	this->y = y;
	this->distance = distance;
}

//returns a random number in the range 1 to 359
int Walk::generateAngle(int min, int max) {
	return generateRandomInRange(min, max);
}

//returns a random number in the range 1 to 100
int Walk::generateLength(int min, int max) {
	return generateRandomInRange(min, max);
}

//converts a double degree value to radians
double Walk::convertToRadians(double degree) {
	return degree * pi / 180;
}

/*
void walkAgain() {}
	gets an angle and length by using generateAngle and generateLength
	converts the angle (degrees) to radians
	updates member variables x and y based on radians and length
	updates distance with length
*/
void Walk::walkAgain() {
	double new_length = generateLength();
	double new_angle = convertToRadians(static_cast<double>(generateAngle())); //radians 
	set_distance(get_distance() + new_length); //total distance walked (must be updated before using sin or cos)
	set_y( get_y() + distance * std::sin(new_angle)); //sin(theta) = y/length
	set_x( get_x() + distance * std::cos(new_angle) ); //cos(theta) = x/length
}

//for output formatting
std::ostream& operator<<(std::ostream& os, const Walk& w) {
	os << "Point: " << w.get_x() << ", " << w.get_y() << " Distance: " << w.get_distance() << "\n"; // part 2 "Point: x, y Distance: length"
	return os;
}
