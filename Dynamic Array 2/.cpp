//Darray.cpp

#include <iostream>
#include "Darray.h"
using namespace std;

Darray::Darray()
{
    iptr = nullptr;
    newSize = 0;
    Cap = 0;
}

Darray::~Darray()
{
    delete[] iptr;
}

void Darray::push_back(int value)
{
    if (newSize == Cap)
    {
        int newCapacity;

        if (Cap == 0)
            newCapacity = 1;
        else
            newCapacity = Cap * 2;

        int *newArr = new int[newCapacity];

        for (int i = 0; i < newSize; i++)
        {
            newArr[i] = iptr[i];
        }

        delete[] iptr;

        iptr = newArr;
        Cap = newCapacity;
    }

    iptr[newSize] = value;
    newSize++;
}

Darray& Darray::operator=(const Darray& rhs)
{
    if (this != &rhs)
    {
        delete[] iptr;

        newSize = rhs.newSize;
        Cap = rhs.Cap;

        if (Cap == 0)
            iptr = nullptr;
        else
        {
            iptr = new int[Cap];

            for (int i = 0; i < newSize; i++)
            {
                iptr[i] = rhs.iptr[i];
            }
        }
    }

    return *this;
}

ostream& operator<<(ostream& os, const Darray& obj)
{
    for (int i = 0; i < obj.newSize; i++)
    {
        os << obj.iptr[i] << " ";
    }

    return os;
}



int Darray::size() const
{
    return newSize;
}

int Darray::capacity() const
{
    return Cap;
}

int& Darray::operator[](int val)
{
    return iptr[val];
}
