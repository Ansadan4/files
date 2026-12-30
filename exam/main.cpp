#include "student.h"
#include <iostream>
#include <windows.h>

void demoArrayDecay(const Student* arr, std::size_t size) {
    std::cout << "sizeof указателя в функции: " << sizeof(arr) << " байт (элементов: " << size << ")\n";
}

int main() {
    // Настройка русского языка
    SetConsoleCP(65001);   
    SetConsoleOutputCP(65001);

    Student students[MAX_STUDENTS];

    std::cout << "sizeof массива в main: " << sizeof(students) << " байт\n";
    demoArrayDecay(students, MAX_STUDENTS);

    std::size_t count = readStudents("students.txt", students, MAX_STUDENTS);
    sortStudentsByAverage(students, count);

    if (writeResults("result.txt", students, count)) {
        std::cout << "Обработано записей: " << count << ". Результат в result.txt\n";
    }

    return 0;
}
