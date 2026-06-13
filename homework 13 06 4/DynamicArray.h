#pragma once
#include <iostream>

using namespace std;

class DynamicArray
{
private:
    int* ptr;
    int size;

public:
    DynamicArray();
    DynamicArray(int size);
    DynamicArray(const DynamicArray& other);
    ~DynamicArray();

    void Input();
    void Output() const;

    int* GetPointer() const;
    int GetSize() const;

    void ReSize(int newSize);
    void Sort();
    int Search(int value);
    void Reverse();

    DynamicArray operator+(int value);
    DynamicArray operator-(int value);
    DynamicArray operator*(int value);
    DynamicArray operator+(const DynamicArray& other);

    DynamicArray& operator++();
    DynamicArray& operator--();
};