#include <iostream> // for basic input and output functions
#include <conio.h> // used to take user input and display output
#include "mathoperators.h" // includes the contents of mathoperators.h
using namespace std; // used to shorten the syntax; std::cout -> cout

int main()
{
	int x, y; // variables used for user input
	cout << "Add two numbers" << '\n';
	cin >> x >> y; // gets the user's input for two numbers
	cout << "The sum is: " << add(x, y) << '\n'; // uses the functions in mathoperators.h
												 // the compiled object files that creates the executable would link the working functions of mathoperators.cpp to pt2.cpp
												 // this makes it possible for us to use the math operator functions without having to declare it on this file itself
	cout << "<------------------>" << '\n';
	
	cout << "Subtract two numbers" << '\n';
	cin >> x >> y;
	cout << "The difference is: " << subtract(x, y) << '\n';
	
	cout << "<------------------>" << '\n';
	
	cout << "Multiply two numbers" << '\n';
	cin >> x >> y;
	cout << "The product is: " << multiply(x, y) << '\n';
	
	cout << "<------------------>" << '\n';
	
	cout << "Divide two numbers" << '\n';
	cin >> x >> y;
	cout << "The quotient is: " << divide(x, y) << '\n';
	
	cout << "<------------------>" << '\n';
	
	cout << "Square a number" << '\n';
	cin >> x;
	cout << "The result is: " << square(x) << '\n';
	
	cout << "<------------------>" << '\n';
	
	int z; // variable to be used for looping
	
	for(z = 0; z < 5; z++) // z is equal to zero, and for as long as zero is less than five, the value of z would increase by one
	{
		cout << z << '\n'; // this runs until the value of z exceeds 5
	}
	
	getch(); // it waits for user input for the executable to close
	return 0;
}