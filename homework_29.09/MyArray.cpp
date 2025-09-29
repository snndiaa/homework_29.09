#include "MyArray.h"

MyArray::MyArray()
{
    arr = nullptr;
    size = 0;
}

MyArray::MyArray(int n)
{
    if (n > 0)
    {
        arr = new int[n] {};
        size = n;
    }
    else
    {
        arr = nullptr;
        size = 0;
    }
}

MyArray::~MyArray()
{
    delete[] arr;
    arr = nullptr;
    size = 0;
}

MyArray::MyArray(MyArray& obj)
{
    if (obj.size > 0 && obj.arr != nullptr)
    {
        arr = new int[obj.size];
        for (int i = 0; i < obj.size; i++)
        {
            arr[i] = obj.arr[i];
        }
        size = obj.size;
    }
    else
    {
        arr = nullptr;
        size = 0;
    }
}

MyArray::MyArray(MyArray&& obj)
{
    arr = obj.arr;
    size = obj.size;
    obj.arr = nullptr;
    obj.size = 0;
}

MyArray& MyArray::operator=(MyArray& obj)
{
    if (this == &obj)
    {
        return *this;
    }

    delete[] arr;
    arr = nullptr;
    size = 0;

    if (obj.size > 0 && obj.arr != nullptr)
    {
        arr = new int[obj.size];
        for (int i = 0; i < obj.size; i++)
        {
            arr[i] = obj.arr[i];
        }
        size = obj.size;
    }
    return *this;
}

MyArray& MyArray::operator=(MyArray&& obj)
{
    if (this == &obj)
    {
        return *this;
    }

    delete[] arr;
    arr = obj.arr;
    size = obj.size;

    obj.arr = nullptr;
    obj.size = 0;
    return *this;
}

int& MyArray::operator[](int index)
{
    if (size <= 0)
    {
        delete[] arr;
        arr = new int[1] {0};
        size = 1;
        return arr[0];
    }

    if (index < 0)
    {
        cout << "Index < 0. Using 0." << endl;
        index = 0;
    }
    if (index >= size)
    {
        cout << "Index >= size. Using last." << endl;
        index = size - 1;
    }
    return arr[index];
}

MyArray MyArray::operator+(MyArray& obj)
{
    MyArray temp(size + obj.size);

    for (int i = 0; i < size; i++)
    {
        temp.arr[i] = arr[i];
    }

    for (int i = 0; i < obj.size; i++)
    {
        temp.arr[size + i] = obj.arr[i];
    }

    return temp;
}

MyArray MyArray::operator-(MyArray& obj)
{
    if (size == 0)
    {
        return MyArray();
    }

    int keep = 0;
    for (int i = 0; i < size; i++)
    {
        bool found = false;
        for (int j = 0; j < obj.size; j++)
        {
            if (arr[i] == obj.arr[j])
            {
                found = true;
                break;
            }
        }
        if (!found)
        {
            keep++;
        }
    }

    MyArray res(keep);
    int k = 0;
    for (int i = 0; i < size; i++)
    {
        bool found = false;
        for (int j = 0; j < obj.size; j++)
        {
            if (arr[i] == obj.arr[j])
            {
                found = true;
                break;
            }
        }
        if (!found)
        {
            res.arr[k] = arr[i];
            k++;
        }
    }
    return res;
}

MyArray MyArray::operator++()
{
    int* tmp = new int[size + 1];
    for (int i = 0; i < size; i++)
    {
        tmp[i] = arr[i];
    }
    tmp[size] = 0;

    delete[] arr;
    arr = tmp;
    size = size + 1;

    return *this;
}

MyArray MyArray::operator++(int)
{
    MyArray old(*this);
    ++(*this);
    return old;
}

MyArray MyArray::operator--()
{
    if (size <= 0)
    {
        return *this;
    }

    if (size == 1)
    {
        delete[] arr;
        arr = nullptr;
        size = 0;
        return *this;
    }

    int* tmp = new int[size - 1];
    for (int i = 0; i < size - 1; i++)
    {
        tmp[i] = arr[i];
    }

    delete[] arr;
    arr = tmp;
    size = size - 1;

    return *this;
}

MyArray MyArray::operator--(int)
{
    MyArray old(*this);
    --(*this);
    return old;
}

int MyArray::get_size()
{
    return size;
}

void MyArray::print()
{
    cout << "array(size=" << size << "): ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
