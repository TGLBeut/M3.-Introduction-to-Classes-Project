//M3. Introduction to Classes Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Programmer: Sean Greene
//Date: 4/4/2026
//Program: NumberArray Class
//Requirements: An implementation of the “NumberArray” class is needed to manage a variable length array of floating point numbers.
//This class will handle the creation, storage, retrieval, and analysis of numeric values while safeguarding all data and memory that is required to accomplish those tasks.

#include <iostream>
#include <stdexcept>
#include "NumberArray.h"

using namespace std;

int main()
{
    cout << "-- M6 NumberArray Template Test Program --\n\n";

    cout << "Test 1: NumberArray<int>\n";

    NumberArray<int> a(5);

    for (int i = 0; i < a.getSize(); i++) {
        a.setNumber(i, i * 10);
    }

    a = a;
    a.show();

    cout << "Min: " << a.getMin() << endl;
    cout << "Max: " << a.getMax() << endl;
    cout << "Average: " << a.getAverage() << endl;

    cout << "\n-----------------------------\n";

    cout << "Test 2: NumberArray<double>\n";

    NumberArray<double> b(5);

    b.setNumber(0, 1.5);
    b.setNumber(1, 2.5);
    b.setNumber(2, 3.5);
    b.setNumber(3, 4.5);
    b.setNumber(4, 5.5);

    b.show();

    cout << "Min: " << b.getMin() << endl;
    cout << "Max: " << b.getMax() << endl;
    cout << "Average: " << b.getAverage() << endl;

    cout << "\n-----------------------------\n";

    cout << "Test 3: Copy Constructor\n";

    NumberArray<int> c = a;

    c.show();

    cout << "Changing copy...\n";
    c.setNumber(0, 999);

    cout << "Original:\n";
    a.show();

    cout << "Copy:\n";
    c.show();

    cout << "\n-----------------------------\n";

    cout << "Test 4: Assignment Operator\n";

    NumberArray<int> d(3);
    d = a;

    d.show();

    cout << "\n-----------------------------\n";

    cout << "Test 5: Exception Handling\n";

    try {
        cout << "Attempting invalid setNumber...\n";
        a.setNumber(10, 100);
    }
    catch (const out_of_range& e) {
        cout << "Caught exception: " << e.what() << endl;
    }

    try {
        cout << "Attempting invalid getNumber...\n";
        cout << a.getNumber(-1) << endl;
    }
    catch (const out_of_range& e) {
        cout << "Caught exception: " << e.what() << endl;
    }

    cout << "\nProgram continues after exceptions.\n";

    cout << "\n-- END OF THE TESTS --\n";

    return 0;
}