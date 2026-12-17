#include <iostream>
#include <clocale>
#include <stdexcept>
#include "RealNumbers.h"

using namespace std;

int main()
{
    setlocale(LC_ALL, "");

    try
    {
        RealNumbers first;
        RealNumbers second;

        cout << "Перший набiр чисел:" << endl;
        first.input();

        cout << "\nДругий набiр чисел:" << endl;
        second.input();

        cout << "\nПерший набiр:" << endl;
        first.show();

        cout << "\nДругий набiр:" << endl;
        second.show();

        cout << "\nНайбiльше число першого набору: "
            << first.find() << endl;

        cout << "Найменше число першого набору: "
            << first.find(true) << endl;

        RealNumbers sum = first + second;
        RealNumbers difference = first - second;
        RealNumbers product = first * second;
        RealNumbers quotient = first / second;

        cout << "\nДодавання:" << endl;
        sum.show();

        cout << "\nВiднiмання:" << endl;
        difference.show();

        cout << "\nМноження:" << endl;
        product.show();

        cout << "\nДiлення:" << endl;
        quotient.show();

        cout << "\nПрефiксний iнкремент (++first):" << endl;
        (++first).show();

        cout << "\nПостфiксний iнкремент (first++ — повертає попереднiй стан):" << endl;
        RealNumbers previousFirst = first++;
        previousFirst.show();

        cout << "\nПерший набiр пiсля постфiксного iнкременту:" << endl;
        first.show();
    }
    catch (const exception& error)
    {
        cout << "\nПомилка: " << error.what() << endl;
    }

    return 0;
}