#pragma once
#include "Object.h"
#include <iostream>
#include <string>
class FuzzyNumber : public Object {
private:
    double x;
    double l; 
    double r; 

public:
    FuzzyNumber();
    FuzzyNumber(double x, double l, double r);
    FuzzyNumber(const FuzzyNumber& other);

    FuzzyNumber& operator=(const FuzzyNumber& other);
    operator std::string() const;
    FuzzyNumber& operator++();    
    FuzzyNumber operator++(int);  
    FuzzyNumber& operator--();    
    FuzzyNumber operator--(int);  

    
    friend FuzzyNumber operator+(const FuzzyNumber& a, const FuzzyNumber& b);
    friend FuzzyNumber operator-(const FuzzyNumber& a, const FuzzyNumber& b);
    friend FuzzyNumber operator/(const FuzzyNumber& a, const FuzzyNumber& b);
    FuzzyNumber Inverse() const;
    friend std::istream& operator>>(std::istream& is, FuzzyNumber& obj);
    friend std::ostream& operator<<(std::ostream& os, const FuzzyNumber& obj);
};