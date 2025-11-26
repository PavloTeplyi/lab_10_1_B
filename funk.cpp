#include "var.h"
#include "funk.h"
#include <iostream>
#include <iomanip>
using namespace std;
using namespace Var;

namespace Funk {
    void Create(Student* p, unsigned int N) {
        int spec;
        for (int i = 0; i < N; i++) {
            cout << "Студент № " << i + 1 << ": " << endl;
            cin.get();
            cin.sync();

            cout << "   Прізвище - "; getline(cin, p[i].surname);
            cout << "   Курс - "; cin >> p[i].kurs;
            cout << "   Спеціальність (0 - Комп'ютерні науки, 1 - Інформатика, 2 - Математика та економіка, 3 - Фізика та інформатика, 4 - Трудове навчання) - "; cin >> spec;
            p[i].spec = (Spec)spec;
            cout << "   Оцінка з фізики - "; cin >> p[i].ph_mark;
            cout << "   Оцінка з математики - "; cin >> p[i].m_mark;
            cout << "   Оцінка з інформатики - "; cin >> p[i].i_mark;
            switch (p[i].spec)
            {
            case KOMPUTERNI_NAUKU:
                cout << " Оцінка з програмування - "; cin >> p[i].pr_mark;
                break;
            case INFORMATUKA:
                cout << " Оцінка з чисельних методів - "; cin >> p[i].ch_mark;
                break;
            case MATEMATUKA_TA_ECONOMIKA:
            case FIZUKA_TA_INFORMATUKA:
            case TRYDOVE_NAVCHANNA:
                cout << " Оцінка з педагогіки - "; cin >> p[i].ped_mark;
                break;
            }
            cout << endl;

            cout << endl;
        }
    }

    void Print(Student* p, unsigned int N, string* str) {
        cout << "======================================================================================================================================================\n";
        cout << "| № |    Прізвище      | Курс |         Спеціальність           | Математика |  Фізика  | Інформатика | Програмування | Чисельні методи | Педагогія  |\n";
        cout << "------------------------------------------------------------------------------------------------------------------------------------------------------\n";

        for (int i = 0; i < N; i++)
        {
            cout << "| " << setw(2) << i + 1;
            cout << "| " << setw(17) << left << p[i].surname << right;
            cout << "| " << setw(4) << p[i].kurs << " ";
            cout << "| " << setw(32) << left << str[p[i].spec] << right;
            cout << "| " << setw(10) << p[i].m_mark << " ";
            cout << "| " << setw(8) << p[i].ph_mark << " ";
            cout << "| " << setw(11) << p[i].i_mark << " ";

            switch (p[i].spec)
            {
            case KOMPUTERNI_NAUKU:
                cout << "| " << setw(13) << p[i].pr_mark << " "
                    << "| " << setw(16) << " "
                    << "| " << setw(11) << " "
                    << "|";
                break;
            case INFORMATUKA:
                cout << "| " << setw(14) << " "
                    << "| " << setw(15) << p[i].ch_mark << " "
                    << "| " << setw(11) << " "
                    << "|";
                break;
            case MATEMATUKA_TA_ECONOMIKA:
            case FIZUKA_TA_INFORMATUKA:
            case TRYDOVE_NAVCHANNA:
                cout << "| " << setw(14) << " "
                    << "| " << setw(16) << " "
                    << "| " << setw(10) << p[i].i_mark << " "
                    << "|";
                break;
            }

            cout << "\n";
        }

        cout << "======================================================================================================================================================\n\n";
    }

    unsigned int Ph5(Student* p, unsigned int N) {
        int k = 0;
        for (int i = 0; i < N; i++) {
            if (p[i].ph_mark == 5)
                k++;
        }
        return k;
    }

    unsigned int Perf(Student* p, unsigned int N) {
        int k = 0;
        for (int i = 0; i < N; i++) {
            if (p[i].ph_mark == 5 && p[i].m_mark == 5 && p[i].i_mark == 5)
                k++;
        }
        double res = k * 100.0 / N;
        return res;
    }
}