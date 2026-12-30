#ifndef NUMBERS_H
#define NUMBERS_H

#include<cstddef>
#include<limits>

const std::size_t BITS_COUNT = sizeof(int) * 8;


bool isPrime(int n);
void unpackDigits(int n);
void printBinaryBitset(int n);
void printBinaryManual(int n);


// Шаблонная функция: Func — это любой тип (в том числе любая лямбда)
template <typename Func>
std::size_t countSetBits(int n, Func checkBit) {
    unsigned int u = static_cast<unsigned int>(n);
    std::size_t count = 0;
    /* 
        всего в "n" - 4 байта - 32 бита(BITS_COUNT)
        сдвигаем все вправо на "i" бит (u >> i) (0110 >> 2 будет 0001)
        
        сравниваем с 1u(...00001), получаем только последний бит - 1 если совпали, 0 - если нет
        применяем лямбду(checkBit)
        если она вернет true - увеличиваем счетчик
    */
    for (std::size_t i = 0; i < BITS_COUNT; ++i) {
        int bit = static_cast<int>((u >> i) & 1u);
        if (checkBit(bit)) {
            ++count;
        }
    }
    return count;
}



#endif // NUMBERS_H