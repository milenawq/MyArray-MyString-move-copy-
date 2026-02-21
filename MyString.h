//
// Created by Milena on 21.02.2026.
//

#ifndef MYSTRING__ARRAY_13_02__MYSTRING_H
#define MYSTRING__ARRAY_13_02__MYSTRING_H

#include <iostream>

class String {
private:
    char* str;
    int size;

    static int count;

public:
    String();       // 80 символів
    String(int size);      // довільний розмір
    String(const char* str);     // ініціалізація рядком, отриманим від користувача

    String(const String& str);   // копіювання
    String& operator=(const String& other);

    ~String();
    void Input();
    void Output() const;

    static int GetCount();

    String(String&& other);  //move
    String& operator=(String&& other);

    friend std::ostream& operator<<(std::ostream& os, const String& s);
    friend std::istream& operator>>(std::istream& is, String& s);
};



#endif //MYSTRING__ARRAY_13_02__MYSTRING_H