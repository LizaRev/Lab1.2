#include "MyString.h"
#include <string>

using namespace std;  


MyString::MyString() {
    value = "";
}

MyString::MyString(const string& val) {
    value = val;
}

MyString::MyString(const MyString& other) {
    value = other.value;
}

MyString::~MyString() {}

void MyString::setValue(const string& val) {
    value = val;
}

string MyString::getValue() const {
    return value;
}

int MyString::Length() const {
    int count = 0;
    for (char symbol : value) {
        count++;  
    }
    return count;
}

void MyString::removeFives() {
    string newValue;
    for (char symbol : value) {
        if (symbol != '5') {
            newValue += symbol;  
        }
    }
    value = newValue;  
}
