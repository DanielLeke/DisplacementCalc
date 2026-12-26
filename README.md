# DisplacementCalc

This is a simple program to calculate the displacement of a particle based on some of the particle's motion parameters.

The particle's motion parameters that are needed are: initial velocity (u), acceleration (a), time (t) and final velocity (v).

The displacement is then calculated from 3 equations of motion based on what parameters are given. They are:

$$ s = ut + \frac{1}{2}at^2  $$

$$ s = \frac{(u+v)}{2}t  $$

$$ s = \frac{v^2 - u^2}{2a}  $$

> Note: Initial velocity (u) must always be given as it's present within all equations and is needed.

## Representation of null values

As previously mentioned in my VelocityCalc project, `std::cin` can't enable a user to press enter and skip a value that the user doesn't have. So again I decided to use -3.142 to represent a null value. Thereasons given can be found in the README of the VelocityCalc project.

## Use of different equations

Again, as done in the VelocityCalc project, each equation used is represented as a function and the function to be used is determined by `calcfunc()` which checks which combination of parameters are available. See the VelocityCalc README for an example or check the cpp file.

> Note again: Intial velocity isn't checked as it's required in all equations so it's assumed to be constant.

**HAVE FUN WITH THE PROGRAM 👍 AND DON'T FORGET TO SUPPLY INITAL VELOCITY**
