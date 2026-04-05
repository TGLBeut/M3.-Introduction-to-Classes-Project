#ifndef NUMBERARRAY_H
#define NUMBERARRAY_H

#include <iostream>

class NumberArray {
private:
    int size;
    double* data;

public:
    static const int MAX_SIZE = 10;
    static constexpr double INVALID_VALUE = -9999.0;

    NumberArray(int size = MAX_SIZE);
    ~NumberArray();

    void setNumber(int index, double value);
    double getNumber(int index) const;

    double getMin() const;
    double getMax() const;
    double getAverage() const;

    void show() const;

    int getSize() const { return size; }
};

#endif