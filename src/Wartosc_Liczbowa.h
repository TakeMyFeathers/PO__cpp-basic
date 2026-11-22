#pragma once

#include <iostream>

class Wartosc_Liczbowa {
public:
  virtual double modul() = 0;
  virtual void wypisz(std::ostream& out) = 0;
  virtual ~Wartosc_Liczbowa(){}
};
