#ifndef MYSTRING_H
#define MYSTRING_H

#include <string>

class MyString {
private:
    std::string value;

public:
    MyString();
    MyString(const std::string& val);
    MyString(const MyString& other);
    ~MyString();

    void setValue(const std::string& val);
    std::string getValue() const;
    int Length() const;
    void removeFives();
};

#endif 
