#ifndef NUMBERARRAY_H
#define NUMBERARRAY_H

#include <iostream>
#include <stdexcept>

template <typename T>
class NumberArray {
private:
    int size;
    T* data;

public:
    static const int MAX_SIZE = 10;

    NumberArray(int size = MAX_SIZE);

    ~NumberArray();

    NumberArray(const NumberArray<T>& other);

    NumberArray<T>& operator=(const NumberArray<T>& other);

    void setNumber(int index, T value);
    T getNumber(int index) const;

    T getMin() const;
    T getMax() const;
    T getAverage() const;

    void show() const;

    int getSize() const { return size; }
};

template <typename T>
NumberArray<T>::NumberArray(int size)
{
    if (size <= 0) {
        this->size = MAX_SIZE;
    }
    else {
        this->size = size;
    }

    data = new T[this->size];

    for (int i = 0; i < this->size; i++) {
        data[i] = T();
    }
}

template <typename T>
NumberArray<T>::~NumberArray()
{
    delete[] data;
}

template <typename T>
NumberArray<T>::NumberArray(const NumberArray<T>& other)
{
    size = other.size;
    data = new T[size];

    for (int i = 0; i < size; i++) {
        data[i] = other.data[i];
    }
}

template <typename T>
NumberArray<T>& NumberArray<T>::operator=(const NumberArray<T>& other)
{
    if (this == &other)
        return *this;

    delete[] data;

    size = other.size;
    data = new T[size];

    for (int i = 0; i < size; i++) {
        data[i] = other.data[i];
    }

    return *this;
}

template <typename T>
void NumberArray<T>::setNumber(int index, T value)
{
    if (index < 0 || index >= size) {
        throw std::out_of_range("setNumber: index out of range");
    }

    data[index] = value;
}

template <typename T>
T NumberArray<T>::getNumber(int index) const
{
    if (index < 0 || index >= size) {
        throw std::out_of_range("getNumber: index out of range");
    }

    return data[index];
}

template <typename T>
T NumberArray<T>::getMin() const
{
    if (size == 0) return T();

    T minVal = data[0];
    for (int i = 1; i < size; i++) {
        if (data[i] < minVal)
            minVal = data[i];
    }
    return minVal;
}

template <typename T>
T NumberArray<T>::getMax() const
{
    if (size == 0) return T();

    T maxVal = data[0];
    for (int i = 1; i < size; i++) {
        if (data[i] > maxVal)
            maxVal = data[i];
    }
    return maxVal;
}

template <typename T>
T NumberArray<T>::getAverage() const
{
    if (size == 0) return T();

    T sum = T();
    for (int i = 0; i < size; i++) {
        sum = sum + data[i];
    }

    return sum / size;
}

template <typename T>
void NumberArray<T>::show() const
{
    std::cout << "Array contents (" << size << " elements): ";
    for (int i = 0; i < size; i++) {
        std::cout << data[i] << " ";
    }
    std::cout << std::endl;
}

#endif