#include <iostream>
#include "MyArray.h"
using namespace std;

int main()
{
    MyArray a;
    MyArray b(5);
    b.print();

    b[0] = 10;
    b[1] = 20;
    b[2] = 30;
    b[3] = 40;
    b[4] = 50;
    b.print();

    MyArray c(b);
    c.print();

    MyArray d(MyArray(2));
    d.print();

    a = b;
    a.print();

    a = MyArray(3);
    a.print();

    MyArray e = b + c;
    e.print();

    MyArray f = b - c;
    f.print();

    cout << "original b: ";
    b.print();

    ++b;
    cout << "after ++b: ";
    b.print();

    b++;
    cout << "after b++: ";
    b.print();

    --b;
    cout << "after --b: ";
    b.print();

    b--;
    cout << "after b--: ";
    b.print();

    cout << "b[-1] = " << b[-1] << endl;
    cout << "b[100] = " << b[100] << endl;

    return 0;
}
