#pragma once
#include <iostream>
#include <string>
#include <sstream>

class Money {
private:
    long hryvnias;
    unsigned char kopecks;

public:
    
    Money();
    Money(long h, unsigned char k);
    Money(const Money& other);

    
    ~Money();

    
    std::string toString() const;
    void Display() const;

    
    Money operator+(const Money& other) const;
    Money operator-(const Money& other) const;
    Money operator*(double num) const;
    Money operator/(double num) const;

    
    bool operator==(const Money& other) const;
    bool operator>(const Money& other) const;
    bool operator<(const Money& other) const;
};
