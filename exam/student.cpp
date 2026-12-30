#include "student.h"
#include <iostream>
#include <fstream>
#include <sstream>





 
std::size_t readStudents(const std::string& filename, Student* students, std::size_t maxCount){
    if(students == nullptr || maxCount == 0) return 0;

    std::ifstream file(filename);

    if(!file.is_open()){
        std::cerr << "Не удалось открыть файл" << filename << "\n";
        return 0;
    }

    std::size_t count = 0;
    std::string line;

    while(count < maxCount && std::getline(file, line)){
        if(line.empty())continue;

        std::istringstream iss(line);
        Student temp;
        
        if(!(iss >> temp.name))continue;

        bool validRow = true;
        for(std::size_t i = 0; i < GRADES_COUNT; ++i ){
            if(!(iss >> temp.grades[i])){
                validRow = false;
                break;
            }
        }

        std::string extra;
        if(validRow && !(iss >> extra)){
            students[count] = temp;
            ++count;
        }
    }
    return count;
}


double calculateAverage(const int* grades, std::size_t size){
    if (grades == nullptr || size == 0) return 0.0;
    std::size_t sum = 0;
    for(std::size_t i = 0; i < size; ++i){
        sum += grades[i];
    }
    return static_cast<double>(sum) / static_cast<double>(size);
}

double calculateGroupAverage(const Student* students, std::size_t count){
    if(students == nullptr || count == 0) return 0.0;

    double total_sum = 0.0;
    for(size_t i = 0; i < count; ++i){
        total_sum += calculateAverage(students[i].grades, GRADES_COUNT);
    }
    return total_sum / static_cast<double>(count);
}


void sortStudentsByAverage(Student* students, std::size_t count){
    if (students == nullptr || count < 2) return;

    for (std::size_t i = 0; i < count - 1; ++i) {
        for (std::size_t j = 0; j < count - i - 1; ++j) {
            double avg1 = calculateAverage(students[j].grades, GRADES_COUNT);
            double avg2 = calculateAverage(students[j + 1].grades, GRADES_COUNT);

            if (avg1 < avg2) {
                Student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }
}



bool writeResults(const std::string& filename, const Student* students, std::size_t count){
    if(students == nullptr) return false;

    std::ofstream outFile(filename);
    if(!outFile.is_open()){
        std::cerr << "Не удалось создать файл" << filename << "\n";
        return false;
    }

    if (count == 0){
        std::cout << "Список пуст\n";
        return true;
    }

    for(std::size_t i = 0; i < count; ++i){
        double avg = calculateAverage(students[i].grades, GRADES_COUNT);
        outFile << students[i].name << " средний балл - " << avg << "\n";
    }
    outFile << "Общий средний балл - " << calculateGroupAverage(students, count) << '\n';

    return static_cast<bool>(outFile);
}





