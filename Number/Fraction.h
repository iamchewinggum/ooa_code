#ifndef ____Fraction__
#define ____Fraction__

#include "Number.h"
//--------------------------------->Number
class Fraction : public Number{
private:
    //parts of a fraction 
    int numerator, denominator;
    float value;
public:
    Fraction(int _num, int _den);




    void display();//coming from Number class

    bool operator== (const Number& secNum);//coming from Number class




    //added by Fraction 
    NumberPtr operator+(const Number& secNum);




    int getNumerator(){return numerator;}

    int getDenominator(){return denominator;}

    float getValue(){return value;}
};

#endif      