#include "numbers.h"
#include <bitset>
#include <iostream>
#include <limits>
#include <windows.h>

int main() {

    // Настройка русского языка
    SetConsoleCP(65001);   
    SetConsoleOutputCP(65001);



    int primes[] = {0, 1, 2, 17, 25, std::numeric_limits<int>::max()};
    for (int x : primes) {
        std::cout << x << " простое: " << (isPrime(x) ? "да" : "нет") << '\n';
    }
    std::cout << '\n';

    unpackDigits(0);
    unpackDigits(-15);
    unpackDigits(7);
    unpackDigits(12345);
    std::cout << '\n';

    int target = 1;
    auto isOne = [target](int bit) {
        return bit == target;
    };

    int bitsTests[] = {0, 42, -1, std::numeric_limits<int>::min(), std::numeric_limits<int>::max()};
    for (int x : bitsTests) {
        std::cout << "Число: " << x << '\n';
        printBinaryBitset(x);
        printBinaryManual(x);

        std::size_t myCount = countSetBits(x, isOne);

        //Переводим x в unsigned int и раскладываем на биты, считаем "1"
        std::size_t stdCount = std::bitset<BITS_COUNT>(static_cast<unsigned int>(x)).count();
        std::cout << "Единиц (лямбда / bitset): " << myCount << " / " << stdCount << "\n\n";
    }

    return 0;
}
