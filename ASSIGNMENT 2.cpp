#include <iostream>
#include <cmath>

using namespace std;

int main() 
{

	double radius, area;
	double pi = 3.14159;
	
	// Ask the user to enter the radius
	
	cout << "Enter the radius of the circle: ";
	
	cin >> radius;
	
	// Calculate area using pi * r^2
	area = pi * pow(radius, 2);
	
	//Display the result
	cout << "The area of the circle is:" << area << endl;
	
	return 0;
}
