#include <iomanip>
#include "Liczba.h"
#include <iostream>
using namespace std;
Liczba::Liczba(double re)
{
  cout<<"Konstruktor Liczba = "<<re<<"\n";
  this->re = re;
}
Liczba::~Liczba(void)
{
  cout<<"Destruktor liczba rzeczywista = "<<re<<"\n";
}
double Liczba::modul()
{
  return re>=0?re:-re;
}
std::ostream & operator<<(std::ostream &out, Liczba &l)
{
  out<<fixed<<setprecision(2)<<"Liczba rzeczywista: " << l.re<<"\n";
  return out;
}
