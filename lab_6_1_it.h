#pragma once

#include <iostream>

// --- Контрольні константи Варіанту 14 ---
const int N = 25;       // Кількість елементів
const int Low = 15;     // Мінімальне значення елемента
const int High = 94;    // Максимальне значення елемента
const int Index_Mult = 13; // Кратність індексу для критерію

// --- Оголошення функцій ---

bool MeetsCriterion(int element, int index);
void Create(int* a, const int size, const int Low, const int High);
void Print(const int* a, const int size);
int CalculateSum(const int* a, const int size);
int CalculateCount(const int* a, const int size);
void ModifyArray(int* a, const int size);