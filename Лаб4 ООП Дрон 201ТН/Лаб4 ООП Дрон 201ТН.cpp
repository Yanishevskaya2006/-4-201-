#include "Money.h"
#include <iostream>
#include <windows.h>

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    std::cout << "=== Лабораторна робота №4: Перевантаження операторів ===\n";

    Money a(100, 50);
    Money b(50, 75);

    std::cout << "\na = " << a.toString() << "\nb = " << b.toString() << "\n";

    
    Money sum = a + b;
    Money diff = a - b;
    Money mul = a * 2.5;
    Money div = a / 2;

    std::cout << "\n--- Арифметичні операції ---\n";
    std::cout << "a + b = " << sum.toString() << "\n";
    std::cout << "a - b = " << diff.toString() << "\n";
    std::cout << "a * 2.5 = " << mul.toString() << "\n";
    std::cout << "a / 2 = " << div.toString() << "\n";

  
    std::cout << "\n--- Порівняння ---\n";
    std::cout << "a == b? " << (a == b ? "Так" : "Ні") << "\n";
    std::cout << "a > b? " << (a > b ? "Так" : "Ні") << "\n";
    std::cout << "a < b? " << (a < b ? "Так" : "Ні") << "\n";

    return 0;
}
