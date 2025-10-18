#include "Money.h"
#include <iostream>
#include <sstream>


Money::Money() : hryvnias(0), kopecks(0) {}
Money::Money(long h, unsigned char k) : hryvnias(h), kopecks(k) {}
Money::Money(const Money& other) : hryvnias(other.hryvnias), kopecks(other.kopecks) {}
Money::~Money() {}


std::string Money::toString() const {
    std::stringstream ss;
    ss << hryvnias << "," << (int)kopecks << " грн";
    return ss.str();
}

void Money::Display() const {
    std::cout << toString() << std::endl;
}


Money Money::operator+(const Money& other) const {
    long totalKop = (hryvnias * 100 + kopecks) + (other.hryvnias * 100 + other.kopecks);
    return Money(totalKop / 100, (unsigned char)(totalKop % 100));
}

Money Money::operator-(const Money& other) const {
    long totalKop = (hryvnias * 100 + kopecks) - (other.hryvnias * 100 + other.kopecks);
    if (totalKop < 0) totalKop = 0;
    return Money(totalKop / 100, (unsigned char)(totalKop % 100));
}

Money Money::operator*(double num) const {
    long totalKop = (long)((hryvnias * 100 + kopecks) * num);
    return Money(totalKop / 100, (unsigned char)(totalKop % 100));
}

Money Money::operator/(double num) const {
    long totalKop = (long)((hryvnias * 100 + kopecks) / num);
    return Money(totalKop / 100, (unsigned char)(totalKop % 100));
}


bool Money::operator==(const Money& other) const {
    return hryvnias == other.hryvnias && kopecks == other.kopecks;
}

bool Money::operator>(const Money& other) const {
    if (hryvnias > other.hryvnias) return true;
    if (hryvnias == other.hryvnias && kopecks > other.kopecks) return true;
    return false;
}

bool Money::operator<(const Money& other) const {
    if (hryvnias < other.hryvnias) return true;
    if (hryvnias == other.hryvnias && kopecks < other.kopecks) return true;
    return false;
}
