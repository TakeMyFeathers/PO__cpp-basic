#include <iomanip>
#include "Complex.h"
#include "Liczba.h"
#include "Wartosc_Liczbowa.h"

using namespace std;

int main() {
    Wartosc_Liczbowa *liczby[10];

    Liczba a1 = Liczba(12);
    Liczba *a2 = new Liczba(-67);

    Liczba lsum = a1 + (*a2);
    cout << "Suma: " << lsum << " i ma moduł "<< lsum.modul() << '\n';
    cout << *a2 << " ma moduł równy " << a2->modul() << '\n';

    Complex b1;
    Complex b2 = Complex(10, 52);
    Complex *b3 = new Complex(13, 25);

    Complex csum = b1 + b2 + (*b3);
    double mc = csum.modul();
    cout << "Suma liczb zespolonych wynosi " << csum << " i ma moduł równy "
              << mc << '\n';

    liczby[0] = &a1;
    liczby[1] = a2;
    liczby[2] = &lsum;
    liczby[3] = &b1;
    liczby[4] = &b2;
    liczby[5] = b3;
    liczby[6] = &csum;

    for (int i = 0; i < 7; i++) {
        cout << "Moduł dla ";
        liczby[i]->wypisz(cout);
        cout << " wynosi " << liczby[i]->modul() << '\n';
    }

    delete a2;
    delete b3;

    return 0;
}
