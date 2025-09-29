#pragma once
#include <iostream>
using namespace std;

class MyArray
{
    int* arr;
    int  size;

public:
    MyArray();
    MyArray(int n);
    ~MyArray();
    MyArray(MyArray& obj);
    MyArray(MyArray&& obj);

    MyArray& operator=(MyArray& obj);
    MyArray& operator=(MyArray&& obj);

    MyArray operator+(MyArray& obj);
    MyArray operator-(MyArray& obj);
    MyArray operator++();
    MyArray operator++(int);
    MyArray operator--();
    MyArray operator--(int);

    int& operator[](int index);

    int  get_size();
    void print();
};
