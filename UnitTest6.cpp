#include "gtest/gtest.h" // Основний заголовок Google Test
#include "lab_6_1_it.h"  // Підключаємо оголошення функцій
#include <algorithm>     // Для std::copy

using namespace std;

// Використовуємо Test Fixture для налаштування тестових даних
class ArrayTest : public ::testing::Test {
protected:
    // Тестовий масив для перевірки логіки
    static const int TEST_SIZE = 15;

    // Масив, де 10 (i=0) та 26 (i=13) НЕ відповідають критерію
    int test_array[TEST_SIZE] = {10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 26, 27};

    // Очікуваний масив після модифікації
    int expected_modified_array[TEST_SIZE] = {10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 26, 0};

    // Очікувані числові результати
    const int EXPECTED_COUNT = 13;
    const int EXPECTED_SUM = 225; // Сума всіх елементів, крім 10 і 26

    // Допоміжна функція для копіювання масиву перед "деструктивним" тестом
    void CopyArray(int* dest) {
        std::copy(test_array, test_array + TEST_SIZE, dest);
    }
};

// --- 1. ТЕСТИ КРИТЕРІЮ (MeetsCriterion) ---
TEST_F(ArrayTest, CriterionLogicTest) {
    // Сценарій 1: НЕ відповідає критерію (Парний І індекс кратний 13)
    ASSERT_FALSE(MeetsCriterion(26, 13))
        << "Помилка: 26 (парний) на i=13 (кратний 13) має повертати FALSE.";

    // Сценарій 2: Відповідає критерію (Непарний, Індекс кратний 13)
    ASSERT_TRUE(MeetsCriterion(25, 13))
        << "Помилка: 25 (непарний) на i=13 має повертати TRUE.";

    // Сценарій 3: Відповідає критерію (Парний, Індекс НЕ кратний 13)
    ASSERT_TRUE(MeetsCriterion(26, 12))
        << "Помилка: 26 (парний) на i=12 має повертати TRUE.";

    // Сценарій 4: НЕ відповідає критерію (Перевірка i=0, яке кратне 13)
    ASSERT_FALSE(MeetsCriterion(10, 0))
        << "Помилка: 10 (парний) на i=0 (кратний 13) має повертати FALSE.";
}

// --- 2. ТЕСТИ ОБЧИСЛЕНЬ (CalculateCount, CalculateSum) ---
TEST_F(ArrayTest, CalculateCountTest) {
    int actual_count = CalculateCount(test_array, TEST_SIZE);
    ASSERT_EQ(EXPECTED_COUNT, actual_count)
        << "Помилка підрахунку. Очікувано: " << EXPECTED_COUNT
        << ", Отримано: " << actual_count;
}

TEST_F(ArrayTest, CalculateSumTest) {
    int actual_sum = CalculateSum(test_array, TEST_SIZE);
    ASSERT_EQ(EXPECTED_SUM, actual_sum)
        << "Помилка суми. Очікувано: " << EXPECTED_SUM
        << ", Отримано: " << actual_sum;
}

// --- 3. ТЕСТ МОДИФІКАЦІЇ (ModifyArray) ---
TEST_F(ArrayTest, ModifyArrayTest) {
    int actual_modified_array[TEST_SIZE];
    CopyArray(actual_modified_array); // Працюємо з копією

    ModifyArray(actual_modified_array, TEST_SIZE);

    // Перевірка кожного елемента модифікованого масиву
    for (int i = 0; i < TEST_SIZE; ++i) {
        ASSERT_EQ(expected_modified_array[i], actual_modified_array[i])
            << "Помилка модифікації на індексі " << i
            << ". Очікувано: " << expected_modified_array[i]
            << ", Отримано: " << actual_modified_array[i];
    }
}