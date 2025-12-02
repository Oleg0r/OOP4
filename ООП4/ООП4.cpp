#include "ModelWindow.h"
#include <iostream>
#include <Windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "========== ЛАБОРАТОРНА РОБОТА №4 ==========\n";
    cout << "Демонстрація перевантаження операцій\n\n";

    ModelWindow w1("Вікно 1", 100, 100, 200, 150, "blue", true, true);
    ModelWindow w2("Вікно 2", 100, 100, 200, 150, "red", true, false);
    ModelWindow w3("Вікно 3", 50, 50, 300, 200, "green", true, true);

    cout << "===== 1. ОПЕРАТОР + (зміщення вікна) =====\n";
    cout << "Початкове вікно w1:\n" << w1 << endl;

    ModelWindow w1_shifted = w1 + make_pair(50, 30);
    cout << "Результат w1 + (50, 30):\n" << w1_shifted << endl;

    cout << "\n===== 2. ОПЕРАТОР += (збільшення розміру) =====\n";
    cout << "Початкове вікно w2:\n" << w2 << endl;

    w2 += make_pair(100, 50);
    cout << "Результат w2 += (100, 50):\n" << w2 << endl;

    cout << "\n===== 3. ОПЕРАТОР == (порівняння) =====\n";
    ModelWindow w4("Тест", 100, 100, 200, 150, "yellow", true, true);

    cout << "Порівняння w1 == w4: " << (w1 == w4 ? "РІВНІ" : "НЕ РІВНІ") << endl;
    cout << "Порівняння w1 == w3: " << (w1 == w3 ? "РІВНІ" : "НЕ РІВНІ") << endl;

    cout << "\n===== 4. ОПЕРАТОР << (виведення) =====\n";
    cout << "Використання оператора << для w3:\n";
    cout << w3;

    cout << "\n===== КОМБІНОВАНА ДЕМОНСТРАЦІЯ =====\n";
    ModelWindow w5("Комбіноване", 0, 0, 100, 100, "purple", true, true);
    cout << "Початкове вікно w5:\n" << w5;

    w5 += make_pair(50, 50);
    cout << "\nПісля w5 += (50, 50):\n" << w5;

    ModelWindow w5_final = w5 + make_pair(100, 100);
    cout << "\nПісля w5_final = w5 + (100, 100):\n" << w5_final;

    cout << "\n========== ЗАВЕРШЕННЯ ПРОГРАМИ ==========\n";
    return 0;
}