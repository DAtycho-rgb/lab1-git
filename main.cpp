#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

const double PI = 3.14159265358979;

double rectangleArea(double a, double b) {
    return a * b;
}

int main() {
    int choice;
    double a, b;

    do {
        cout << "\n=== Variant otveta ===\n";
        cout << "1 - ploshad prymougolnika\n";
        cout << "0 - vihod\n";
        cout << "viberite: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "vvedite storonu a i b: ";
            cin >> a >> b;
            if (a <= 0 || b <= 0) {
                cout << "oshibka storona doljna <0\n";
            }
            else {
                cout << "ploshad = " << rectangleArea(a, b) << "\n";
            }
            break;
        case 0:
            cout << "vihod\n";
            break;
        default:
            cout << "neverni punkt meny\n";
        }
    } while (choice != 0);

    return 0;
}