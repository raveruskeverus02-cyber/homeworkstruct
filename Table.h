#pragma once

struct Table {
    int* size;         
    char color[50];    
};

int getVolume(const Table& t);
void Show(const Table& t);
