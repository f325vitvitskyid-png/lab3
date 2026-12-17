
#include "RealNumbers.h"
#include <iostream>
#include <stdexcept>
#include <cmath>
#include <limits>

using namespace std;

void RealNumbers::checkSize(const RealNumbers& other) const
{
    if (numbers.size() != other.numbers.size())
        throw invalid_argument("Кiлькість чисел у наборах не збiгається!");
}

void RealNumbers::checkResult(double value) const
{
    if (!isfinite(value))
        throw overflow_error("Результат обчислення некоректний!");
}

RealNumbers::RealNumbers()
{
}

RealNumbers::RealNumbers(initializer_list<double> values)
{
    for (double value : values)
    {
        if (!isfinite(value))
            throw invalid_argument("Число повинно бути скiнченним!");

        numbers.push_back(value);
    }
}

RealNumbers::RealNumbers(const vector<double>& values)
{
    for (double value : values)
    {
        if (!isfinite(value))
            throw invalid_argument("Некоректне дiйсне число!");

        numbers.push_back(value);
    }
}

RealNumbers::~RealNumbers()
{
}

void RealNumbers::input()
{
    int n;

    cout << "Введiть кiлькiсть чисел: ";

    if (!(cin >> n) || n <= 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        throw invalid_argument("Кiлькiсть чисел повинна бути додатною!");
    }

    vector<double> temp;

    for (int i = 0; i < n; i++)
    {
        double value;

        cout << "Введiть число " << i + 1 << ": ";

        if (!(cin >> value) || !isfinite(value))
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Некоректне введення числа!");
        }

        temp.push_back(value);
    }

    numbers = temp;
}

void RealNumbers::show() const
{
    if (numbers.empty())
        throw runtime_error("Набiр чисел порожнiй!");

    cout << "Числа: ";

    for (double value : numbers)
        cout << value << " ";

    cout << endl;
}

double RealNumbers::find() const
{
    if (numbers.empty())
        throw runtime_error("Немає чисел для пошуку!");

    double maximum = numbers[0];

    for (double value : numbers)
    {
        if (value > maximum)
            maximum = value;
    }

    return maximum;
}

double RealNumbers::find(bool smallest) const
{
    if (numbers.empty())
        throw runtime_error("Немає чисел для пошуку!");

    double result = numbers[0];

    for (double value : numbers)
    {
        if (smallest && value < result)
            result = value;

        if (!smallest && value > result)
            result = value;
    }

    return result;
}

RealNumbers RealNumbers::operator+(const RealNumbers& other) const
{
    checkSize(other);

    RealNumbers result;

    for (size_t i = 0; i < numbers.size(); i++)
    {
        double value = numbers[i] + other.numbers[i];
        checkResult(value);
        result.numbers.push_back(value);
    }

    return result;
}

RealNumbers RealNumbers::operator-(const RealNumbers& other) const
{
    checkSize(other);

    RealNumbers result;

    for (size_t i = 0; i < numbers.size(); i++)
    {
        double value = numbers[i] - other.numbers[i];
        checkResult(value);
        result.numbers.push_back(value);
    }

    return result;
}

RealNumbers RealNumbers::operator*(const RealNumbers& other) const
{
    checkSize(other);

    RealNumbers result;

    for (size_t i = 0; i < numbers.size(); i++)
    {
        double value = numbers[i] * other.numbers[i];
        checkResult(value);
        result.numbers.push_back(value);
    }

    return result;
}

RealNumbers RealNumbers::operator/(const RealNumbers& other) const
{
    checkSize(other);

    RealNumbers result;

    for (size_t i = 0; i < numbers.size(); i++)
    {
        if (other.numbers[i] == 0)
            throw domain_error("Дiлення на нуль неможливе!");

        double value = numbers[i] / other.numbers[i];
        checkResult(value);
        result.numbers.push_back(value);
    }

    return result;
}

RealNumbers& RealNumbers::operator++()
{
    if (numbers.empty())
        throw runtime_error("Набiр чисел порожнiй!");

    for (double& value : numbers)
    {
        value += 1.0;
        checkResult(value);
    }

    return *this;
}

RealNumbers RealNumbers::operator++(int)
{
    if (numbers.empty())
        throw runtime_error("Набiр чисел порожнiй!");

    RealNumbers temp(*this);
    ++(*this);
    return temp;
}