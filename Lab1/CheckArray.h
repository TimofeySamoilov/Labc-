#pragma once
#include "CashCheck.h"

class CheckArray {
private:
    CashCheck** array;
    int size;
public:
    CheckArray();
    ~CheckArray();
    void append(CashCheck c);
    CashCheck* get(int index);
    void deleteCheck(int index);
    void sort();
    void output();
    void saveToFile(const char* filename);
};