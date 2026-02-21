//
// Created by Milena on 21.02.2026.
//

#include "MyString.h"
#include <iostream>
#include <cstring>
using namespace std;

int String::count = 0;

String::String() {
    count++;
    size = 80;
    str = new char[size + 1];
    str[0] = '\0';
}

String::String(int size) {
    count++;
    this->size = size;
    str = new char[size + 1];
    str[0] = '\0';
}

String::String(const char* str) {
    count++;
    this->size = strlen(str);
    this->str = new char[size + 1];
    strcpy(this->str, str);
}

String::String(const String& str) {
    count++;
    this->size = str.size;
    this->str = new char[size + 1];
    strcpy(this->str, str.str);
}

String & String::operator=(const String &other) {
    if (this == &other)
        return *this;
    delete[] str;
    size = other.size;

    if (other.str != nullptr) {
        str = new char[strlen(other.str) + 1];
        strcpy(str, other.str);
    }
    else {
        str = nullptr;
    }

    return *this;
}

String::~String() {
    count--;
    delete[] str;
}

void String::Input() {
    cout << "Введіть рядок: ";
    cin.getline(str, size + 1);
}

void String::Output() const {
    cout << str << endl;
}


int String::GetCount() {
    return count;
}

String::String(String &&other) {
    count++;

    str = other.str;
    size = other.size;

    other.str = nullptr;
    other.size = 0;
}

String & String::operator=(String &&other) {
    if (this == &other)
        return *this;

    delete[] str;

    str = other.str;
    size = other.size;

    other.str = nullptr;
    other.size = 0;

    return *this;
}

std::ostream & operator<<(std::ostream &os, const String &s) {
    if (s.str)
        os << s.str;
    return os;
}

std::istream & operator>>(std::istream &is, String &s) {
    char buffer[1000];

    is >> buffer;

    delete[] s.str;

    s.size = strlen(buffer);
    s.str = new char[s.size + 1];
    strcpy(s.str, buffer);

    return is;
}
