#pragma once
#include <iostream>
#include <fstream>

using namespace std;

class CashCheck {
private:
    char* name;
    double cost;
    char* shopName;
    char* shopAddress;
    char* sellerName;
    char sellerPhone[12];
    int day, month, year;

    bool isValidDate(int d, int m, int y);

public:
    CashCheck();
    CashCheck(char* n,
        double c,
        char* sn,
        char* sa,
        char* sName,
        char phone[20],
        int d,
        int m,
        int y);
    CashCheck(const CashCheck& c);
    ~CashCheck();
    CashCheck* copy();
    void dispose();
    int validate();
    int equal(const CashCheck& c);
    int cmp(const CashCheck& c);
    void output();

    // Метод для сохранения в файл
    void saveToFile(ofstream& out) const;
};