#include "CheckArray.h"
#include <iostream>

using namespace std;

int main() {
    CheckArray arr;
    int choice;

    do {
        cout << "\n=== MENU ===" << endl;
        cout << "1. Add check" << endl;
        cout << "2. Delete check by index" << endl;
        cout << "3. Show all checks" << endl;
        cout << "4. Sort checks" << endl;
        cout << "5. Save to file" << endl;
        cout << "6. Exit" << endl;
        cout << "Choice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            char name[100], shopName[100], shopAddr[100], seller[100], phone[20];
            double cost;
            int d, m, y;

            cout << "Product name: ";
            cin.getline(name, 100);
            cout << "Price: ";
            cin >> cost;
            cin.ignore();
            cout << "Shop name: ";
            cin.getline(shopName, 100);
            cout << "Shop address: ";
            cin.getline(shopAddr, 100);
            cout << "Seller name: ";
            cin.getline(seller, 100);
            cout << "Phone (up to 11 digits): ";
            cin.getline(phone, 20);
            cout << "Day month year: ";
            cin >> d >> m >> y;
            cin.ignore();

            CashCheck c(name, cost, shopName, shopAddr, seller, phone, d, m, y);
            arr.append(c);
            cout << "Check added." << endl;
        }
        else if (choice == 2) {
            int idx;
            cout << "Index to delete: ";
            cin >> idx;
            cin.ignore();
            arr.deleteCheck(idx);
            cout << "Deletion done." << endl;
        }
        else if (choice == 3) {
            cout << "\n=== ALL CHECKS ===" << endl;
            arr.output();
        }
        else if (choice == 4) {
            arr.sort();
            cout << "Checks sorted by product name." << endl;
        }
        else if (choice == 5) {
            char filename[100];
            cout << "Enter filename to save: ";
            cin.getline(filename, 100);
            arr.saveToFile(filename);
        }
        else if (choice == 6) {
            cout << "Goodbye!" << endl;
        }
        else {
            cout << "Invalid choice. Try again." << endl;
        }
    } while (choice != 6);

    return 0;
}