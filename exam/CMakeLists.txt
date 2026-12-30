cmake_minimum_required(VERSION 3.16)
project(StudentGrades LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Перечисляем только .cpp файлы; student.h подхватится сам через #include
add_executable(StudentGrades
    main.cpp
    student.cpp
)

# Включаем максимальный уровень предупреждений под Windows (MSVC или MinGW)
if(MSVC)
    target_compile_options(StudentGrades PRIVATE /W4)
else()
    target_compile_options(StudentGrades PRIVATE -Wall -Wextra -Wpedantic)
endif()
