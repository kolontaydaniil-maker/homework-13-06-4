#pragma once
#include <iostream>

using namespace std;

class DynamicArray
{
    int* ptr;
    int size;

public:
    DynamicArray();
    DynamicArray(int);
    DynamicArray(const DynamicArray&);
    ~DynamicArray();

    void Input();
    void Output() const;

    int* GetPointer() const;
    int GetSize() const;

    void ReSize(int size);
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