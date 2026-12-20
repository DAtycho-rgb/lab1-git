#pragma execution_character_set("utf-8")
#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

const double PI = 3.14159265358979;

double rectangleArea(double a, double b) {
    return a * b;
}

double rectanglePerimeter(double a, double b) {
    return 2 * (a + b);
}

double rectangleDiagonal(double a, double b) {
    return sqrt(a * a + b * b);
}

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int choice;
    double a, b;

    do {
        cout << "\n*** Калькулятор. Вариант 1 ***\n";///OOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOO!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
        cout << "1 - Площадь прямоугольника\n";
        cout << "2 - Периметр прямоугольника\n";
        cout << "3 - Диагональ прямоугольника\n";
        //диагональ прямоугольника
        cout << "0 - Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введите стороны a и b: ";
            cin >> a >> b;
            if (a <= 0 || b <= 0) {
                cout << "Ошибка: стороны должны быть больше 0\n";
            }
            else {
                cout << "Площадь = " << rectangleArea(a, b) << "\n";
            }
            break;

        case 2:
            cout << "Введите стороны a и b: ";
            cin >> a >> b;
            if (a <= 0 || b <= 0) {
                cout << "Ошибка: стороны должны быть больше 0\n";
            }
            else {
                cout << "Периметр = " << rectanglePerimeter(a, b) << "\n";
            }
            break;

        case 3:
            cout << "Введите стороны a и b: ";
            cin >> a >> b;
            if (a <= 0 || b <= 0) {
                cout << "Ошибка: стороны должны быть больше 0\n";
            }
            else {
                cout << "Диагональ = " << rectangleDiagonal(a, b) << "\n";
            }
            break;

        case 0:
            cout << "Выход...\n";
            break;

        default:
            cout << "Неверный пункт меню\n";
        }
    } while (choice != 0);

    return 0;
}