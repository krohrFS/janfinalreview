#include "Day7.h"
#include <iostream>
#include <string>
#include <vector>

class Day7
{
	// Fields
	// Fields/attributes/member variables 
	// they should be private, they can be public, but again should be private

	std::string className;
	int year;



public: // public access modifier, anything above is private, anything below is public
	Day7() // default constructor - i.e no params
	{

		// When we create objects or instances of a class - we call the constructor
		// the constructor is a special type of method that shares the name of the class 
		// it won't have a return type and we can overload it

		// For the purposes of this class 
		// a default constructor is something that has no parameters and will apply a "default value" to any fields
		// the default value is either going to be something you make up, or is specified to you
		std::cout << "Day7 object made" << std::endl;

		className = "Programming 1";
		year = 2026;
	}

	// Overload the constructor
	// we can overload it as many times as we want - however like a normal method that gets overloaded - the parameter list
	// needs to change, whether that be the types of the parameters or the number of parameters or both
	Day7(std::string _className, int _year)
	{
		/*
			The difference in the names of our fields and our parameters.
			You do not want them to be a case to case match
			i.e
			field className
			parameter _className
			NOT
			className
			className

			Calling the parameter something slightly different but still sharing a name like _className gives us 
			contextual relevance to this parameter probably will end up in the field

			
		*/

		// We assign the fields the values that are passed to the arguments when we call this method
		className = _className;
		year = _year;
	}


	// Getters/Setters

	// A getter method is a like a normal method but it's goal is to return a fields value
	// A getter will have a type that matches the intended field you're going to return and have no parameter

	std::string GetClassName()
	{
		return className; // returns the private className field to wherever this is called
		// because this method is public we can call it in other files
	}

	int GetYear()
	{
		return year; // returns the private year field to whereever this is called
		// because this method is public we can call it in other files
	}

	// Setters - generally void so no return - they'll have 1 parameter that has a type matching the field you wish to edit
	void SetClassName(std::string newValue)
	{
		// you DO NOT want your parameter to named EXACTLY the same as your field
		// we assign the field the value that is passed to the parameter
		className = newValue;
	}

	void SetYear(int newValue)
	{
		// again you DO NOT want your parameter to be named the exact same as your field
		// we assign the field the value thta is passed to the parameter

		year = newValue;
	}
};