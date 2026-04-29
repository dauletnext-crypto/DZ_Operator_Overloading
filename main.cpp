#include <iostream>
#include <cassert>
#include "Fraction.h"

int main() {
    try {
        // Тест 1: Арифметика
        Fraction f1(1, 2);
        Fraction f2(1, 4);
        assert((f1 + f2).dump() == "3/4");
        assert((f1 * f2).dump() == "1/8");

        // Тест 2: Сравнение
        assert(f2 < f1);
        assert(Fraction(2, 4) == Fraction(1, 2));

        // Тест 3: Деление на ноль
        try {
            Fraction f3(1, 2);
            Fraction zero(0, 1);
            f3 / zero;
            assert(false);
        }
        catch (const std::domain_error& e) {
            std::cout << "Caught expected error: " << e.what() << std::endl;
        }

        // Тест 4: Инкремент
        Fraction f4(1, 2);
        f4++;
        assert(f4.dump() == "3/2");

        std::cout << "All tests passed successfully!" << std::endl;

    }
    catch (const std::exception& e) {
        std::cerr << "Unexpected error: " << e.what() << std::endl;
        return 1;
    }

    return 0;
}