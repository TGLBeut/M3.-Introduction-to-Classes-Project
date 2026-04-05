#include "NumberArray.h"
#include <iostream>
using namespace std;

NumberArray::NumberArray(int size)
{
    if (size <= 0) {
        cout << "Invalid size. Utilizing default size " << MAX_SIZE << endl;
        this->size = MAX_SIZE;
    }
    else {
        this->size = size;
    }

    data = new double[this->size];

    for (int i = 0; i < this->size; i++)
    {
        data[i] = 0.0;
    }
}

NumberArray::~NumberArray()
{
    delete[] data;
    cout << "Destructor called. Memory released for NumberArray of size " << size << endl;
}

void NumberArray::setNumber(int index, double value)
{
    if (index < 0 || index >= size)
    {
        cout << "setNumber error: index " << index << " out of bounds.\n";
        return;
    }
    data[index] = value;
}

double NumberArray::getNumber(int index) const
{
    if (index < 0 || index >= size) {
        cout << "getNumber error: index " << index << " out of bounds.\n";
        return INVALID_VALUE;
    }
    return data[index];
}

double NumberArray::getMin() const
{
    if (size == 0) return 0.0;

    double minVal = data[0];
    for (int i = 1; i < size; i++)
    {
        if (data[i] < minVal)
            minVal = data[i];
    }
    return minVal;
}

double NumberArray::getMax() const
{
    if (size == 0) return 0.0;

    double maxVal = data[0];
    for (int i = 1; i < size; i++)
    {
        if (data[i] > maxVal)
            maxVal = data[i];
    }
    return maxVal;
}

double NumberArray::getAverage() const
{
    if (size == 0) return 0.0;

    double sum = 0.0;
    for (int i = 0; i < size; i++)
    {
        sum += data[i];
    }
    return sum / size;
}

void NumberArray::show() const
{
    cout << "Array contents (" << size << " elements): ";
    for (int i = 0; i < size; i++)
    {
        cout << data[i] << " ";
    }
    cout << endl;
}