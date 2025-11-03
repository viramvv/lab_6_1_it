cmake_minimum_required(VERSION 3.10)
project(lab_6_1_it)

set(CMAKE_CXX_STANDARD 14)

# 1. Знайти та підключити Google Test
# Цей рядок припускає, що GTest встановлено на Вашій системі або він буде знайдений CLion.
find_package(GTest CONFIG REQUIRED)

# 2. Основна програма
add_executable(lab_6_1_it main.cpp lab_6_1_it.cpp)

# 3. Юніт-тести
# Тести повинні бути окремим виконуваним файлом.
# Ми включаємо lab_6_1_it.cpp, щоб тести могли викликати реалізовані функції.
add_executable(UnitTest6 UnitTest6.cpp lab_6_1_it.cpp)

# 4. Прив'язати бібліотеки GTest до тестового файлу
target_link_libraries(UnitTest6 GTest::gtest_main GTest::gtest)