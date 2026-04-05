//M3. Introduction to Classes Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Programmer: Sean Greene
//Date: 4/4/2026
//Program: NumberArray Class
//Requirements: An implementation of the “NumberArray” class is needed to manage a variable length array of floating point numbers.
//This class will handle the creation, storage, retrieval, and analysis of numeric values while safeguarding all data and memory that is required to accomplish those tasks.

#include <iostream>
#include <random>
#include "NumberArray.h"
using namespace std;

int main() 
{
    cout << "Test 1: Default constructor\n";
    NumberArray a;
    a.show();
    cout << "Size: " << a.getSize() << endl << endl;

    cout << "Test 2: Parameterized constructor (size 5)\n";
    NumberArray b(5);
    b.show();
    cout << endl;

    cout << "Test 3: setNumber/getNumber valid index tests\n";
    b.setNumber(0, 2.5);
    b.setNumber(2, 7.7);
    b.setNumber(4, 9.9);

    cout << "Values retrieved:\n";
    cout << "Index 0: " << b.getNumber(0) << endl;
    cout << "Index 2: " << b.getNumber(2) << endl;
    cout << "Index 4: " << b.getNumber(4) << endl << endl;

    cout << "Test 4: Out of bounds tests\n";
    b.setNumber(-1, 100);
    b.setNumber(5, 200);

    cout << "getNumber(-1): " << b.getNumber(-1) << endl;
    cout << "getNumber(5): " << b.getNumber(5) << endl;
    cout << "Invalid value returned should be: " << NumberArray::INVALID_VALUE << endl << endl;

    cout << "Test 5: Statistical tests\n";
    NumberArray c(5);
    c.setNumber(0, 2.0);
    c.setNumber(1, 4.0);
    c.setNumber(2, 6.0);
    c.setNumber(3, 8.0);
    c.setNumber(4, 10.0);
    c.show();

    cout << "Min: " << c.getMin() << endl;
    cout << "Max: " << c.getMax() << endl;
    cout << "Average: " << c.getAverage() << endl << endl;

    cout << "Test 6: Random values test\n";
    NumberArray d(8);

    random_device rd;
    mt19937 gen(rd());
    uniform_real_distribution<> dist(0.0, 100.0);

    for (int i = 0; i < d.getSize(); i++) {
        d.setNumber(i, dist(gen));
    }

    d.show();
    cout << "Min: " << d.getMin() << endl;
    cout << "Max: " << d.getMax() << endl;
    cout << "Average: " << d.getAverage() << endl << endl;

    cout << "Test 7: Destructor scope test\n";
    {
        NumberArray temp(3);
        temp.show();
    }

    cout << "End of program.\n";

    return 0;
}