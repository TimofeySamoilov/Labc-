#include "CashCheck.h"
#include <cstring>

bool CashCheck::isValidDate(int d, int m, int y) {
    if (y < 1985 || y > 2100) return false;
    if (m < 1 || m > 12) return false;
    if (d < 1) return false;

    int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if ((y % 4 == 0) && (y % 100 != 0) && (y % 400 == 0))
        daysInMonth[1] = 29;

    return d <= daysInMonth[m - 1];
}

CashCheck::CashCheck() {
    const char* defName = "Unknown";
    const char* defShop = "Unknown shop";
    const char* defAddr = "Unknown address";
    const char* defSeller = "Unknown seller";

    name = new char[strlen(defName) + 1];
    strcpy_s(name, strlen(defName) + 1, defName);

    shopName = new char[strlen(defShop) + 1];
    strcpy_s(shopName, strlen(defShop) + 1, defShop);

    shopAddress = new char[strlen(defAddr) + 1];
    strcpy_s(shopAddress, strlen(defAddr) + 1, defAddr);

    sellerName = new char[strlen(defSeller) + 1];
    strcpy_s(sellerName, strlen(defSeller) + 1, defSeller);

    strcpy_s(sellerPhone, "");
    cost = 0;
    day = 1; month = 1; year = 2000;
}

CashCheck::CashCheck(char* n,
    double c,
    char* sn,
    char* sa,
    char* sName,
    char phone[20],
    int d,
    int m,
    int y) {

    if (n == nullptr || strlen(n) == 0) {
        const char* def = "Unknown";
        name = new char[strlen(def) + 1];
        strcpy_s(name, strlen(def) + 1, def);
    }
    else {
        name = new char[strlen(n) + 1];
        strcpy_s(name, strlen(n) + 1, n);
    }

    if (sn == nullptr || strlen(sn) == 0) {
        const char* def = "Unknown shop";
        shopName = new char[strlen(def) + 1];
        strcpy_s(shopName, strlen(def) + 1, def);
    }
    else {
        shopName = new char[strlen(sn) + 1];
        strcpy_s(shopName, strlen(sn) + 1, sn);
    }

    if (sa == nullptr || strlen(sa) == 0) {
        const char* def = "Unknown address";
        shopAddress = new char[strlen(def) + 1];
        strcpy_s(shopAddress, strlen(def) + 1, def);
    }
    else {
        shopAddress = new char[strlen(sa) + 1];
        strcpy_s(shopAddress, strlen(sa) + 1, sa);
    }

    if (sName == nullptr || strlen(sName) == 0) {
        const char* def = "Unknown seller";
        sellerName = new char[strlen(def) + 1];
        strcpy_s(sellerName, strlen(def) + 1, def);
    }
    else {
        sellerName = new char[strlen(sName) + 1];
        strcpy_s(sellerName, strlen(sName) + 1, sName);
    }

    if (c < 0) c = 0;
    cost = c;

    strncpy_s(sellerPhone, phone, 11);
    sellerPhone[11] = '\0';

    if (!isValidDate(d, m, y)) {
        d = 1; m = 1; y = 1985;
    }
    day = d; month = m; year = y;
}

CashCheck::CashCheck(const CashCheck& c) {
    if (c.name != nullptr) {
        name = new char[strlen(c.name) + 1];
        strcpy_s(name, strlen(c.name) + 1, c.name);
    }
    else {
        const char* def = "Unknown";
        name = new char[strlen(def) + 1];
        strcpy_s(name, strlen(def) + 1, def);
    }

    if (c.shopName != nullptr) {
        shopName = new char[strlen(c.shopName) + 1];
        strcpy_s(shopName, strlen(c.shopName) + 1, c.shopName);
    }
    else {
        const char* def = "Unknown shop";
        shopName = new char[strlen(def) + 1];
        strcpy_s(shopName, strlen(def) + 1, def);
    }

    if (c.shopAddress != nullptr) {
        shopAddress = new char[strlen(c.shopAddress) + 1];
        strcpy_s(shopAddress, strlen(c.shopAddress) + 1, c.shopAddress);
    }
    else {
        const char* def = "Unknown address";
        shopAddress = new char[strlen(def) + 1];
        strcpy_s(shopAddress, strlen(def) + 1, def);
    }

    if (c.sellerName != nullptr) {
        sellerName = new char[strlen(c.sellerName) + 1];
        strcpy_s(sellerName, strlen(c.sellerName) + 1, c.sellerName);
    }
    else {
        const char* def = "Unknown seller";
        sellerName = new char[strlen(def) + 1];
        strcpy_s(sellerName, strlen(def) + 1, def);
    }

    strcpy_s(sellerPhone, c.sellerPhone);
    cost = c.cost;
    day = c.day;
    month = c.month;
    year = c.year;
}

CashCheck::~CashCheck() {
    delete[] name;
    delete[] shopName;
    delete[] shopAddress;
    delete[] sellerName;
}

CashCheck* CashCheck::copy() {
    return new CashCheck(*this);
}

void CashCheck::dispose() {
    delete this;
}

int CashCheck::validate() {
    if (name == nullptr || strlen(name) == 0) return 0;
    if (shopName == nullptr || strlen(shopName) == 0) return 0;
    if (shopAddress == nullptr || strlen(shopAddress) == 0) return 0;
    if (sellerName == nullptr || strlen(sellerName) == 0) return 0;
    if (cost < 0) return 0;
    if (!isValidDate(day, month, year)) return 0;
    return 1;
}

int CashCheck::equal(const CashCheck& c) {
    return (strcmp(name, c.name) == 0 &&
        cost == c.cost &&
        strcmp(shopName, c.shopName) == 0 &&
        strcmp(shopAddress, c.shopAddress) == 0 &&
        strcmp(sellerName, c.sellerName) == 0 &&
        strcmp(sellerPhone, c.sellerPhone) == 0 &&
        day == c.day &&
        month == c.month &&
        year == c.year);
}

int CashCheck::cmp(const CashCheck& c) {
    return strcmp(name, c.name);
}

void CashCheck::output() {
    cout << "Product name: " << name << endl;
    cout << "Price: " << cost << endl;
    cout << "Shop name: " << shopName << endl;
    cout << "Shop address: " << shopAddress << endl;
    cout << "Seller name: " << sellerName << endl;
    cout << "Phone: " << sellerPhone << endl;
    cout << "Date: " << day << "." << month << "." << year << endl;
    cout << "---------------------" << endl;
}

void CashCheck::saveToFile(ofstream& out) const {
    out << name << endl;
    out << cost << endl;
    out << shopName << endl;
    out << shopAddress << endl;
    out << sellerName << endl;
    out << sellerPhone << endl;
    out << day << " " << month << " " << year << endl;
}