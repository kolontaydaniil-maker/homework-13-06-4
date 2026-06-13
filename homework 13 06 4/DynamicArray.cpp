#include "DynamicArray.h"

DynamicArray::DynamicArray()
{
    ptr = nullptr;
    size = 0;
}

DynamicArray::DynamicArray(int size)
{
    this->size = size;
    ptr = new int[size];
}

DynamicArray::DynamicArray(const DynamicArray& other)
{
    size = other.size;

    ptr = new int[size];

    for (int i = 0; i < size; i++)
    {
        ptr[i] = other.ptr[i];
    }
}

DynamicArray::~DynamicArray()
{
    delete[] ptr;
}

void DynamicArray::Input()
{
    for (int i = 0; i < size; i++)
    {
        ptr[i] = rand() % 100;
    }
}

void DynamicArray::Output() const
{
    for (int i = 0; i < size; i++)
    {
        cout << ptr[i] << " ";
    }

    cout << endl;
}

int* DynamicArray::GetPointer() const
{
    return ptr;
}

int DynamicArray::GetSize() const
{
    return size;
}

void DynamicArray::ReSize(int newSize)
{
    int* temp = new int[newSize];

    int minSize;

    if (newSize < size)
        minSize = newSize;
    else
        minSize = size;

    for (int i = 0; i < minSize; i++)
    {
        temp[i] = ptr[i];
    }

    for (int i = minSize; i < newSize; i++)
    {
        temp[i] = 0;
    }

    delete[] ptr;

    ptr = temp;
    size = newSize;
}

void DynamicArray::Sort()
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (ptr[j] > ptr[j + 1])
            {
                int temp = ptr[j];
                ptr[j] = ptr[j + 1];
                ptr[j + 1] = temp;
            }
        }
    }
}

int DynamicArray::Search(int value)
{
    for (int i = 0; i < size; i++)
    {
        if (ptr[i] == value)
        {
            return i;
        }
    }

    return -1;
}

void DynamicArray::Reverse()
{
    for (int i = 0; i < size / 2; i++)
    {
        int temp = ptr[i];
        ptr[i] = ptr[size - 1 - i];
        ptr[size - 1 - i] = temp;
    }
}

DynamicArray DynamicArray::operator+(int value)
{
    DynamicArray result(*this);

    result.ReSize(size + value);

    return result;
}

DynamicArray DynamicArray::operator-(int value)
{
    DynamicArray result(*this);

    if (size > value)
    {
        result.ReSize(size - value);
    }

    return result;
}

DynamicArray DynamicArray::operator*(int value)
{
    DynamicArray result(*this);

    for (int i = 0; i < result.size; i++)
    {
        result.ptr[i] *= value;
    }

    return result;
}

DynamicArray DynamicArray::operator+(const DynamicArray& other)
{
    DynamicArray result(size + other.size);

    for (int i = 0; i < size; i++)
    {
        result.ptr[i] = ptr[i];
    }

    for (int i = 0; i < other.size; i++)
    {
        result.ptr[size + i] = other.ptr[i];
    }

    return result;
}

DynamicArray& DynamicArray::operator++()
{
    ReSize(size + 1);
    return *this;
}

DynamicArray& DynamicArray::operator--()
{
    if (size > 1)
    {
        ReSize(size - 1);
    }

    return *this;
}