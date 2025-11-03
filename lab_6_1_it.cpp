#include "lab_6_1_it.h"
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

// --- Реалізація функцій ---

bool MeetsCriterion(int element, int index) {
    // Критерій: НЕ (парний І індекс кратний 13)
    return !((element % 2 == 0) && (index % Index_Mult == 0));
}

void Create(int* a, const int size, const int Low, const int High) {
    for (int i = 0; i < size; i++) {
        a[i] = Low + rand() % (High - Low + 1);
    }
}

void Print(const int* a, const int size) {
    for (int i = 0; i < size; i++) {
        cout << setw(4) << a[i];
    }
    cout << endl;
}

int CalculateSum(const int* a, const int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        if (MeetsCriterion(a[i], i)) {
            sum += a[i];
        }
    }
    return sum;
}

int CalculateCount(const int* a, const int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (MeetsCriterion(a[i], i)) {
            count++;
        }
    }
    return count;
}

void ModifyArray(int* a, const int size) {
    for (int i = 0; i < size; i++) {
        if (MeetsCriterion(a[i], i)) {
            a[i] = 0;
        }
    }
}