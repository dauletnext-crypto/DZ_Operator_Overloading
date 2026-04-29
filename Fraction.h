#ifndef FRACTION_H
#define FRACTION_H

#include <string>
#include <iostream>

class Fraction {
private:
    int num, den;
    void simplify();

public:
    // Конструктор
    Fraction(int n = 0, int d = 1);

    // Вспомогательные методы
    std::string dump() const;
    int getNumerator() const { return num; }
    int getDenominator() const { return den; }

    // Операторы сравнения
    bool operator==(const Fraction& other) const;
    bool operator!=(const Fraction& other) const;
    bool operator<(const Fraction& other) const;
    bool operator>(const Fraction& other) const;
    bool operator<=(const Fraction& other) const;
    bool operator>=(const Fraction& other) const;

    // Арифметические операторы
    Fraction operator-() const;
    Fraction operator+(const Fraction& other) const;
    Fraction operator-(const Fraction& other) const;
    Fraction operator*(const Fraction& other) const;
    Fraction operator/(const Fraction& other) const;

    // Операторы инкремента и декремента
    Fraction& operator++();    // Префиксный
    Fraction operator++(int);  // Постфиксный
    Fraction& operator--();
    Fraction operator--(int);

    // Оператор вывода (удобно для отладки)
    friend std::ostream& operator<<(std::ostream& os, const Fraction& f);
#endif
};

