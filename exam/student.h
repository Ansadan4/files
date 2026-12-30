#ifndef STUDENT_H
#define STUDENT_H

#include <cstddef>
#include <string>

const std::size_t GRADES_COUNT = 5;
const std::size_t MAX_STUDENTS = 100;

struct Student {
    std::string name;
    int grades[GRADES_COUNT]{};
};

std::size_t readStudents(const std::string& filename, Student* students, std::size_t maxCount);
double calculateAverage(const int* grades, std::size_t size);
double calculateGroupAverage(const Student* students, std::size_t count);
void sortStudentsByAverage(Student* students, std::size_t count);
bool writeResults(const std::string& filename, const Student* students, std::size_t count);

#endif // STUDENT_H
