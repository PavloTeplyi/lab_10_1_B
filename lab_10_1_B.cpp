#include <iostream>
#include <windows.h>
#include <string>
#include <iomanip>
#include "var.h"
#include "funk.h"

using namespace std;
using namespace Var;
using namespace Funk;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    unsigned int N = 0, k = 0, k1 = 0;
    Student* p;
    string specstr[] = {
        "Ком'ютерні науки",
        "Інформатика",
        "Математика та економіка",
        "Фізика та інформатика",
        "Трудове навчання"
    };

    cout << "Кількість студентів - ";
    cin >> N;

    p = new Student[N];

    Create(p, N);
    Print(p, N, specstr);

    k = Ph5(p, N);
    k1 = Perf(p, N);
    cout << "Кількість 5 з фізики у студентів " << k << endl;
    cout << k1 << "% Студентів вчаться на відмінно" << endl;


    return 0;
}