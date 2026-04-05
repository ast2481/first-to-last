// first to last.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
	ifstream inputFile;
	string name;
	string firstStudent, lastStudent;
	int count = 0;

	inputFile.open("LineUp.txt");

	if (!inputFile)
	{
		cout << "Error: Unable to open file." << endl;
		return 1;
	}
	if (inputFile >> name)
	{
		firstStudent = name;
		lastStudent = name;
		count = 1;
	}
	while (inputFile >> name)
	{
		count++;

		if (name < firstStudent)
			firstStudent = name;

		if (name > lastStudent)
			lastStudent = name;
	}
	inputFile.close();

	cout << "Number of students:" << count << endl;
	cout << "First student in line:" << firstStudent << endl;
	cout << "Last student in line:" << lastStudent << endl;

	return 0;
