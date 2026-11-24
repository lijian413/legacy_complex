#ifndef MYCOMPLEX_H_
#define MYCOMPLEX_H_
#include <iostream>
class Complex
{
    double re_;
    double im_;

public:
    Complex(double a_re = 0, double a_im = 0);
    Complex(const Complex& a_rval);
    ~Complex();
    void set(double a_re, double a_im = 0);
    operator double();
    double abs();
    friend std::istream& operator>>(std::istream& stream, Complex& a);
    friend std::ostream& operator<<(std::ostream& stream, Complex& a);
    Complex operator+(const Complex& a_rval);
    Complex operator-(const Complex& a_rval);
    Complex operator+(const double& a_val);
    friend Complex operator+(const double& a_lval, const Complex& a_rval);
    Complex operator-(const double& a_val);
    friend Complex operator-(const double& a_lval, const Complex& a_rval);
    Complex operator*(const Complex& a_rval);
    Complex operator*(const double& a_val);
    friend Complex operator*(const double& a_lval, const Complex& a_rval);
    Complex operator/(const double& a_val);
    Complex& operator+=(const Complex& a_rval);
    Complex& operator-=(const Complex& a_rval);
    Complex& operator*=(const Complex& a_rval);
    Complex& operator+=(const double& a_val);
    Complex& operator-=(const double& a_val);
    Complex& operator*=(const double& a_val);
    Complex& operator/=(const double& a_val);
    Complex& operator=(const Complex& a_rval);
    Complex& operator=(const double& a_val);
};
#endif
