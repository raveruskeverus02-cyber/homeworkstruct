#include "Table.h"
#include <iostream>

using namespace std;

int getVolume(const Table& t) {
    return (*t.size) * (*t.size) * (*t.size);
}

void Show(const Table& t) {
    cout << "Стол | Сторона: " << *t.size
        << " | Цвет: " << t.color
        << " | Объём: " << getVolume(t) << endl;
}
