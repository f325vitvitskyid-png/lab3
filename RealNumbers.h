
#pragma once

#include <vector>
#include <initializer_list>

using namespace std;

class RealNumbers
{
private:
    vector<double> numbers;

    void checkSize(const RealNumbers& other) const;
    void checkResult(double value) const;

public:
    RealNumbers();
    RealNumbers(initializer_list<double> values);
    RealNumbers(const vector<double>& values);

    ~RealNumbers();

    void input();
    void show() const;

    double find() const;
    double find(bool smallest) const;

    RealNumbers operator+(const RealNumbers& other) const;
    RealNumbers operator-(const RealNumbers& other) const;
    RealNumbers operator*(const RealNumbers& other) const;
    RealNumbers operator/(const RealNumbers& other) const;

    RealNumbers& operator++();   
    RealNumbers operator++(int);
};