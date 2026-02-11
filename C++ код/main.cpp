#include "MyString.h"
#include <iostream>

using namespace std;

int main(){

    MyString str1 ;
    string input;

    cout << " Введіть ,будь ласка, рядок з цілих чисел: ";
    cin >> input;
    str1.setValue(input);

    cout << "Початковий рядок:" <<str1.getValue() <<endl;
    cout << "Довжина рядка:" << str1.Length() <<endl;

    str1.removeFives();
    cout << "Рядок після видалення '5':" << str1.getValue() <<endl;
    cout << "Довжина рядка після видалення '5':" << str1.Length() <<endl;

    string input2;
    cout << " Введіть ,будь ласка, рядок з цілих чисел: ";
    cin >> input2;
    MyString str2(input2);

    cout << "Початковий рядок:" <<str2.getValue() <<endl;
    cout << "Довжина рядка:" << str2.Length() <<endl;

    str2.removeFives();
    cout << "Рядок після видалення '5':" << str2.getValue() <<endl;
    cout << "Довжина рядка після видалення '5':" << str2.Length() <<endl;

    MyString str3(str2);
    cout << "Скопійований рядок:" << str3.getValue() <<endl;
    cout << "Довжина скопійованого рядка:" << str3.Length() <<endl;
    

}