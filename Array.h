//
// Created by Milena on 21.02.2026.
//

#ifndef MYSTRING__ARRAY_13_02__ARRAY_H
#define MYSTRING__ARRAY_13_02__ARRAY_H
#include <iostream>

class MyArray {
    int* arr;
    int size;

public:
    MyArray();
    MyArray(int size);
    ~MyArray();

    MyArray(const MyArray& other);
    MyArray& operator=(const MyArray& other);

    void Input();
    void Output() const;

    MyArray& operator=(MyArray&& other);
    MyArray(MyArray&& other);

    friend std::ostream& operator<<(std::ostream& os, const MyArray& s);
    friend std::istream& operator>>(std::istream& is, MyArray& s);

};

#endif //MYSTRING__ARRAY_13_02__ARRAY_H