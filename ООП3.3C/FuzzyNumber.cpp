
#include "FuzzyNumber.h"
#include <sstream>
#include <stdexcept>

FuzzyNumber::FuzzyNumber() : Object(), x(0.0), l(0.0), r(0.0) {}

FuzzyNumber::FuzzyNumber(double x_val, double l_val, double r_val) : Object(), x(x_val), l(l_val), r(r_val) {}

FuzzyNumber::FuzzyNumber(const FuzzyNumber& other) : Object(other), x(other.x), l(other.l), r(other.r) {}

FuzzyNumber& FuzzyNumber::operator=(const FuzzyNumber& other) {
    if (this != &other) {
        x = other.x;
        l = other.l;
        r = other.r;
    }
    return *this;
}

FuzzyNumber::operator std::string() const {
    std::stringstream ss;
    ss << "(" << (x - l) << ", " << x << ", " << (x + r) << ")";
    return ss.str();
}

FuzzyNumber& FuzzyNumber::operator++() {
    ++x;
    return *this;
}

FuzzyNumber FuzzyNumber::operator++(int) {
    FuzzyNumber temp(*this);
    x++;
    return temp;
}

FuzzyNumber& FuzzyNumber::operator--() {
    --x;
    return *this;
}

FuzzyNumber FuzzyNumber::operator--(int) {
    FuzzyNumber temp(*this);
    x--;
    return temp;
}

FuzzyNumber operator+(const FuzzyNumber& a, const FuzzyNumber& b) {
    return FuzzyNumber(a.x + b.x, a.l + b.l, a.r + b.r);
}

FuzzyNumber operator-(const FuzzyNumber& a, const FuzzyNumber& b) {
    return FuzzyNumber(a.x - b.x, a.l + b.l, a.r + b.r);
}

FuzzyNumber operator/(const FuzzyNumber& a, const FuzzyNumber& b) {
    if (b.x <= 0) {
        throw std::invalid_argument("Division error: center of B must be > 0");
    }
    double new_x = a.x / b.x;
    double left_bound = (a.x - a.l) / (b.x + b.r);
    double right_bound = (a.x + a.r) / (b.x - b.l);
    return FuzzyNumber(new_x, new_x - left_bound, right_bound - new_x);
}

FuzzyNumber FuzzyNumber::Inverse() const {
    if (x <= 0) {
        throw std::invalid_argument("Inverse error: center must be > 0");
    }
    double new_x = 1.0 / x;
    double left_bound = 1.0 / (x + r);
    double right_bound = 1.0 / (x - l);
    return FuzzyNumber(new_x, new_x - left_bound, right_bound - new_x);
}

std::istream& operator>>(std::istream& is, FuzzyNumber& obj) {
    is >> obj.x >> obj.l >> obj.r;
    return is;
}

std::ostream& operator<<(std::ostream& os, const FuzzyNumber& obj) {
    os << std::string(obj);
    return os;
}