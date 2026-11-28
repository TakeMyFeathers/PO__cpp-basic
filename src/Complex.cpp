#include <iomanip>
#include "Complex.h"
#include <iostream>
#include <cmath>
using namespace std;

Complex::Complex(double re, double im)
{
  cout<<"Konstruktor ";
  wypisz(cout);
  this->re = re;
  this->im = im;
}
Complex::~Complex(void)
{
  cout<<"Destruktor ";
  wypisz(cout);
}
double Complex::modul()
{
  return std::sqrt(re*re+im*im);
}

Complex Complex::operator+(Complex& right){
  return Complex(this->re+right.re, this->im+right.im);
}

std::ostream & operator<<(std::ostream &out, Complex &l)
{
  out<<"liczba zespolona: " << l.re;
  char sign = l.im>=0?'+':'-';
  out<<fixed<<setprecision(2)<<sign<<l.im<<'i'<<'\n';
  return out;
}
