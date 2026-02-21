#include <iostream>
#include "MyString.h"
#include "Array.h"
using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    auto lang = "C++";

    String s1("Hello");
    String s2 = s1;
    String s3;
    s3 = s1;
    String s4 = std::move(s1);
    String s5;
    s5 = std::move(s2);

    cout << "s1: " << s1 << endl;
    cout << "s2: " << s2 << endl;
    cout << "s3: " << s3 << endl;
    cout << "s4: " << s4 << endl;
    cout << "s5: " << s5 << endl;

    cout << "Введіть строку для s3: ";
    cin >> s3;
    cout << "s3 після ввода: " << s3 << endl;

    cout << "Всього обʼєктів String: " << String::GetCount() << endl;



    int n;
    cout << "Введіть розмір масиву: ";
    cin >> n;

    MyArray a1(n);
    cin.ignore();
    cout << "Введіть елементи a1 через " << endl;
    cin >> a1;

    cout << "a1: " << a1 << endl;

    MyArray a2 = a1;
    cout << "a2 (copy constructor a1): " << a2 << endl;

    MyArray a3 = std::move(a1);
    cout << "a3 (move constructor a1): " << a3 << endl;
    cout << "a1 після move: " << a1 << endl;

    MyArray a4(n);
    a4 = a2;
    cout << "a4 (copy operator a2): " << a4 << endl;

    MyArray a5(n);
    a5 = std::move(a2);
    cout << "a5 (move operator a2): " << a5 << endl;
    cout << "a2 після move: " << a2 << endl;

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}