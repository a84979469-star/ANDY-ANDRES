#include <iostream>
using namespace std;
int main()
{
	int num1, num2, num3;
	// Ask the user to enter three integers
	cout << "Entetr first integer: " ;
	cin >> num1;
	
	cout <<"Enter second integer: ";
	cin >> num2;
	
	cout <<"Enter third integer: ";
	cin >> num3;
	
	// check if the three values are equal
	if (num1 == num3&& num2 == num3)
{
	cout << "Equal" << endl;
}
else		
{
	cout << "Not Equal" << endl;
	
}

return 0;
}
