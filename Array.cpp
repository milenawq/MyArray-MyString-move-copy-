//
// Created by Milena on 21.02.2026.
//
#include "Array.h"
#include <iostream>
using namespace std;

MyArray::MyArray() {
    arr = nullptr;
    size = 0;
}

MyArray::MyArray(int size) {
    if (size > 0) {
        this->size = size;
        arr = new int[size];
        for (int i = 0; i < size; i++)
            arr[i] = 0;
    } else {
        this->size = 0;
        arr = nullptr;
    }
}

MyArray::~MyArray() {
    delete[] arr;
}

MyArray::MyArray(const MyArray &other) {
    size = other.size;

    if (size > 0) {
        arr = new int[size];
        for (int i = 0; i < size; i++)
            arr[i] = other.arr[i];
    } else {
        arr = nullptr;
    }
}

MyArray & MyArray::operator=(const MyArray &other) {
    if (this == &other)
        return *this;

    delete[] arr;
    size = other.size;

    if (size > 0) {
        arr = new int[size];
        for (int i = 0; i < size; i++)
            arr[i] = other.arr[i];
    } else {
        arr = nullptr;
    }

    return *this;
}

void MyArray::Input() {
    if (size == 0 || arr == nullptr)
        return;

    for (int i = 0; i < size; i++) {
        cout << "Введіть arr[" << i << "]: ";
        cin >> arr[i];
    }
}

void MyArray::Output() const {
    for (int i = 0; i < size; i++)
        cout << arr[i];
}

MyArray & MyArray::operator=(MyArray &&other) {
    if (this == &other)
        return *this;

    delete[] arr;

    size = other.size;
    arr = other.arr;

    other.size = 0;
    other.arr = nullptr;

    return *this;
}

MyArray::MyArray(MyArray &&other) {
    size = other.size;
    arr = other.arr;

    other.size = 0;
    other.arr = nullptr;
}


std::ostream & operator<<(std::ostream &os, const MyArray &s) {
    if (s.size == 0 || s.arr == nullptr) {
        os << "Масив порожній";
        return os;
    }

    for (int i = 0; i < s.size; i++)
        os << s.arr[i];

    return os;
}

std::istream & operator>>(std::istream &is, MyArray &s) {
    if (s.size == 0 || s.arr == nullptr) {
        cout << "Масив порожній" << endl;
        return is;
    }

    for (int i = 0; i < s.size; i++) {
        cout << "Введіть arr[" << i << "]: ";
        is >> s.arr[i];
    }

    return is;
}
