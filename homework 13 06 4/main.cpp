#include <iostream>
#include <ctime>
#include <cstdlib>

#include "DynamicArray.h"

using namespace std;

int main()
{
    srand((unsigned)time(0));

    DynamicArray a(5);

    a.Input();

    cout << "Array a:\n";
    a.Output();

    cout << "\nResize to 8:\n";
    a.ReSize(8);
    a.Output();

    cout << "\nSort:\n";
    a.Sort();
    a.Output();

    cout << "\nReverse:\n";
    a.Reverse();
    a.Output();

    int value = a.GetPointer()[2];

    cout << "\nSearch element: " << value << endl;
    cout << "Index = " << a.Search(value) << endl;

    cout << "\nOperator +10\n";
    DynamicArray rez = a + 10;
    rez.Output();

    cout << "\nOperator -2\n";
    DynamicArray rez1 = a - 2;
    rez1.Output();

    cout << "\nOperator *2\n";
    DynamicArray rez2 = a * 2;
    rez2.Output();

    DynamicArray b(3);
    b.Input();

    cout << "\nArray b:\n";
    b.Output();

    cout << "\nConcatenation a + b\n";
    DynamicArray rez4 = a + b;
    rez4.Output();

    cout << "\n++rez4\n";
    ++rez4;
    rez4.Output();

    cout << "\n--rez4\n";
    --rez4;
    rez4.Output();

    return 0;
}