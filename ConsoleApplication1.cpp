#include <iostream>
#include <fstream>
#include <cstring>
#include <windows.h>
#include "Table.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "===  Одиночные объекты  ===" << endl;

    Table t1;
    t1.size = new int(4);
    strcpy_s(t1.color, "Коричневый");
    Show(t1);

    Table* t2 = new Table;
    t2->size = new int(5);
    strcpy_s(t2->color, "Бежевый");
    Show(*t2);

    delete t1.size;
    delete t2->size;
    delete t2;

    cout << "\n=== Массив столов из файла ===" << endl;

    ifstream fin("tables.txt");
    if (!fin) {
        cout << "Ошибка: файл tables.txt не найден!" << endl;
        return 1;
    }

    const int N = 5;
    Table tables[N];

    for (int i = 0; i < N; i++) {
        int tempSize;
        fin >> tempSize >> tables[i].color;
        tables[i].size = new int(tempSize);
    }
    fin.close();

    cout << "Все столы из файла:" << endl;
    for (int i = 0; i < N; i++) {
        Show(tables[i]);
    }

    cout << "\nСтолы, объём которых меньше 100:" << endl;
    for (int i = 0; i < N; i++) {
        if (getVolume(tables[i]) < 100) {
            Show(tables[i]);
        }
    }

    for (int i = 0; i < N; i++) {
        delete tables[i].size;
    }

    return 0;
}
