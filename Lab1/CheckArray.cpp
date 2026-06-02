#include "CheckArray.h"
#include <fstream>
#include <iostream>

CheckArray::CheckArray() {
    array = nullptr;
    size = 0;
}

CheckArray::~CheckArray() {
    for (int i = 0; i < size; i++) {
        delete array[i];
    }
    delete[] array;
}

void CheckArray::append(CashCheck c) {
    CashCheck** temp = new CashCheck * [size + 1];
    for (int i = 0; i < size; i++) {
        temp[i] = array[i];
    }
    temp[size] = c.copy();
    delete[] array;
    array = temp;
    size++;
}

CashCheck* CheckArray::get(int index) {
    if (index < 0 || index >= size)
        return nullptr;
    return array[index];
}

void CheckArray::deleteCheck(int index) {
    if (index < 0 || index >= size)
        return;

    delete array[index];

    if (size == 1) {
        delete[] array;
        array = nullptr;
        size = 0;
        return;
    }

    CashCheck** temp = new CashCheck * [size - 1];
    for (int i = 0, j = 0; i < size; i++) {
        if (i != index) {
            temp[j++] = array[i];
        }
    }
    delete[] array;
    array = temp;
    size--;
}

void CheckArray::sort() {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (array[j]->cmp(*array[j + 1]) > 0) {
                CashCheck* temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}

void CheckArray::output() {
    for (int i = 0; i < size; i++) {
        array[i]->output();
    }
}

void CheckArray::saveToFile(const char* filename) {
    ofstream out(filename);
    if (!out.is_open()) {
        cout << "Error: cannot open file for writing: " << filename << endl;
        return;
    }
    out << size << endl;
    for (int i = 0; i < size; i++) {
        array[i]->saveToFile(out);
    }
    out.close();
    cout << "Saved " << size << " checks to file " << filename << endl;
}