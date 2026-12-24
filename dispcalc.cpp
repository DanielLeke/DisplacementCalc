#include <iostream>

int main() 
{
	std::cout << "THIS IS A PROGRAM TO CALCULATE THE DISPLACEMENT OF A PARTICLE BASED ON THE KINEMATIC EQUATIONS" << '\n';

	std::cout << "Enter the values for these parameters (For null values enter -3.142): " << '\n';

	std::cout << "Inital velocity (u m/s): ";
	double u {};
	std::cin >> u;

	std::cout << "Final velocity (v m/s): ";
	double v {};
	std::cin >> v;

	std::cout << "Acceleration (a m/s^2): ";
	double a {};
	std::cin >> a;

	std::cout << "Time taken (t s): ";
	double t {};
	std::cin >> t;

	return 0;
}
