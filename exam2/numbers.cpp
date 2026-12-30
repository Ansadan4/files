#include "numbers.h"
#include <bitset>
#include <cmath>
#include <iostream>



bool isPrime(int n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;

    int limit = static_cast<int>(std::sqrt(n)) + 1;
    for (int d = 3; d <= limit; d += 2) {
        if (n % d == 0) return false;
    }
    return true;
}



void unpackDigits(int n) {
    if (n <= 0) {
        std::cout << "Ошибка: число " << n << " не натуральное\n";
        return;
    }

    std::cout << "Цифры числа " << n << ": ";
    while (n > 0) {
        std::cout << (n % 10) << ' ';
        n /= 10;
    }
    std::cout << '\n';
}



void printBinaryBitset(int n) {
    std::bitset<BITS_COUNT> bits(static_cast<unsigned int>(n));
    std::cout << "bitset:  " << bits << '\n';
}



void printBinaryManual(int n) {
    unsigned int u = static_cast<unsigned int>(n);
    std::cout << "Вручную: ";
    // Выводим слева направо(сдвигаем до последнего бита направо и каждый раз сдвигаем на 1 бит меньше)
    for (int shift = static_cast<int>(BITS_COUNT) - 1; shift >= 0; --shift) {
        std::cout << ((u >> shift) & 1u);
    }
    std::cout << '\n';
}

