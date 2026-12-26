#include <cmath>
#include <iostream>

void sfromat(double& u, double& t, double& a, double& s)
{
	s = (u * t) + (0.5 * (a * (t*t)));
}

void sfromvt(double& u, double& v, double& t, double& s)
{
	s = ((u + v)/2) * t;
}	

void sfromva(double& u, double& v, double& a, double& s)
{
	s = ((v*v) - (u*u))/(2*a);
}

int calcfunc(double& u, double& a, double& v, double& t, double& s)
{
	if (a != -3.142 && t != -3.142) {
		sfromat(u, t, a, s);
		std::cout << "SAT called" << '\n';
		return 0;
	}
	
	if (v != -3.142 && t != -3.142) {
		sfromvt(u, v, t, s);
		std::cout << "SVT called" << '\n';
		return 0;
	}

	if (v != -3.142 && a != -3.142) {
		sfromva(u, v, a, s);
		std::cout << "SVA called" << '\n';
	}
	return 0;
}

int main() 
{
	std::cout << "THIS IS A PROGRAM TO CALCULATE THE DISPLACEMENT OF A PARTICLE BASED ON THE KINEMATIC EQUATIONS" << '\n';
	double s{};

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

	calcfunc(v, u, s, a, t);
	std::cout << "Velocity is: " << v << '\n';

	return 0;
}
