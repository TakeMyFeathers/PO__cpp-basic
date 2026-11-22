#pragma once

#include <iostream>
#include "Wartosc_Liczbowa.h"

class Liczba: public Wartosc_Liczbowa{
  double re;
public:
  Liczba operator+(Liczba& right){
    return Liczba(this->re+right.re);
  }
  double modul();
  Liczba(double re);
  ~Liczba(void);
  friend std::ostream& operator<<(std::ostream& out, Liczba& l);
  void wypisz(std::ostream& out){
    out<<*this;
  }
};
