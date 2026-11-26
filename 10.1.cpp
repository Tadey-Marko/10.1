// ЛР 10.1, варіант 3, рівень B.
// У масиві структур з об'єднанням вивести прізвища студентів,
// які навчаються без трійок (лише оцінки 4 і 5), та підрахувати
// кількість студентів, що отримали 5 з фізики.
#include <iostream>
#include "student_data.h"
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

#ifndef UNIT_TEST
int main() {
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    int n = readInteger("Number of students (1..100): ", 1, 100);
    if (n < 1) return 0;
    Student* a = new Student[n];
    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        a[i] = inputStudent();
    }
    printStudents(a, n);
    cout << "\nStudents without grades below 4:\n";
    bool found = false;
    for (int i = 0; i < n; i++)
        if (isGoodStudent(a[i])) {
            cout << a[i].surname << '\n';
            found = true;
        }
    if (!found) cout << "None\n";
    cout << "Students with physics grade 5: " << countPhysicsFives(a, n) << '\n';
    delete[] a;
    return 0;
}
#endif