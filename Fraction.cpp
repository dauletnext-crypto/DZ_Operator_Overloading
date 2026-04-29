#include "Fraction.h"
#include <numeric>
#include <stdexcept>
#include <cmath>

Fraction::Fraction(int n, int d) : num(n), den(d) {
    simplify();
}

void Fraction::simplify() {
    if (den == 0) throw std::invalid_argument("Denominator cannot be zero");
    if (den < 0) { num = -num; den = -den; }
    int common = std::gcd(std::abs(num), std::abs(den));
    num /= common;
    den /= common;
}

std::string Fraction::dump() const {
    return std::to_string(num) + "/" + std::to_string(den);
}

// --- Сравнение ---
bool Fraction::operator==(const Fraction& other) const {
    return num == other.num && den == other.den;
}
bool Fraction::operator!=(const Fraction& other) const { return !(*this == other); }

bool Fraction::operator<(const Fraction& other) const {
    return static_cast<long long>(num) * other.den < static_cast<long long>(other.num) * den;
}
bool Fraction::operator>(const Fraction& other) const { return other < *this; }
bool Fraction::operator<=(const Fraction& other) const { return !(*this > other); }
bool Fraction::operator>=(const Fraction& other) const { return !(*this < other); }

// --- Арифметика ---
Fraction Fraction::operator-() const { return { -num, den }; }

Fraction Fraction::operator+(const Fraction& other) const {
    return { num * other.den + other.num * den, den * other.den };
}

Fraction Fraction::operator-(const Fraction& other) const {
    return *this + (-other);
}

Fraction Fraction::operator*(const Fraction& other) const {
    return { num * other.num, den * other.den };
}

Fraction Fraction::operator/(const Fraction& other) const {
    if (other.num == 0) throw std::domain_error("Division by zero (fraction with zero numerator)");
    return { num * other.den, den * other.num };
}

// --- Инкремент/Декремент ---
Fraction& Fraction::operator++() { num += den; return *this; }
Fraction Fraction::operator++(int) { Fraction temp = *this; ++(*this); return temp; }
Fraction& Fraction::operator--() { num -= den; return *this; }
Fraction Fraction::operator--(int) { Fraction temp = *this; --(*this); return temp; }

std::ostream& operator<<(std::ostream& os, const Fraction& f) {
    return os << f.num << "/" << f.den;
}