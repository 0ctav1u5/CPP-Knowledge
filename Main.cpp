#include <iostream>
#include <Windows.h>
#include <vector>
#include <string.h>
#include <string>
#include <algorithm>
#include <thread>
#include <random>
#include <chrono>
#include "Basics.hpp"


/*
Variable
String class
Loops including do while
Arrays including vector
Conditionals (If/Switch)
Pointers
Random numbers
File Stream
trycatch statements
*/




int main(int argc, char* argv[]) {
	LearnStrings();




	return 0;
}


void LearnVariables() {

	int integer = 5;

	// double has more precision to the decimal point than float, so use double if there's more decimals

	float floatnum = 12.7;
	double doublenum = 13.87654;


	// signed = negative and positive numbers, unsigned = positive numbers including 0
	signed snum = -15;
	unsigned usnum = 16;

	char letter = 'a';
	const char* name = "Ethan"; // strings in C++ are preferred immutable


	// no need to specify int as long and short are recognised
	long longnumber = 156667;
	short shortnumber = 13;

	// auto will determine what data the variable contains by its value
	auto othername = "Max";

	// sizeof measures size in bytes i.e. int is 4 bytes
	std::cout << "integer: " << integer << " | Size: " << sizeof(integer) << std::endl;
	std::cout << "floatnum: " << floatnum << " | Size: " << sizeof(floatnum) << std::endl;
	std::cout << "doublenum: " << doublenum << " | Size: " << sizeof(doublenum) << std::endl;
	std::cout << "snum: " << snum << " | Size: " << sizeof(snum) << std::endl;
	std::cout << "usnum: " << usnum << " | Size: " << sizeof(usnum) << std::endl;
	std::cout << "letter: " << letter << " | Size: " << sizeof(letter) << std::endl;
	std::cout << "name: " << name << " | Size: " << sizeof("Ethan") << std::endl;
	std::cout << "longnumber: " << longnumber << " | Size: " << sizeof(longnumber) << std::endl;
	std::cout << "shortnumer: " << shortnumber << " | Size: " << sizeof(shortnumber) << std::endl;
	std::cout << "othername: " << othername << " | Size: " << sizeof(othername) << std::endl;
}


void LearnStrings() {

	std::string line;
	std::string fname = "First";
	std::string lname = "Last";

	fname.append(" " + lname); // concatenation

	std::cout << fname << std::endl;

	// getline
	// getchar -- remember that the getc

	// getline gets the entire line including blankspace until there's a new line
	std::cout << "Please input a line: " << std::endl;
	std::getline(std::cin, line);
	std::cout << line << std::endl;

}