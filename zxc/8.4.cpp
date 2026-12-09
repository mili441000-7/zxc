#include <iostream>
#include <iomanip>
#include <windows.h>
using namespace std;

double calcTotal(double price, int quantity) {
    return price * quantity;
}


void printReceipt(string name, double price, int quantity, double total) {
    cout << "\n========== ЧЕК ==========\n";
    cout << "Товар:      " << name << endl;
    cout << "Цена:       " << fixed << setprecision(2) << price << " руб." << endl;
    cout << "Количество: " << quantity << " шт." << endl;
    cout << "-------------------------\n";
    cout << "Итого:      " << total << " руб." << endl;
    cout << "=========================\n";
}




//int main() {
//    SetConsoleCP(65001);
//    SetConsoleOutputCP(65001);
//    string name;
//    double price;
//    int quantity;
//
//    cout << "Название товара: ";
//    cin >> name;
//    cout << "Цена за единицу: ";
//    cin >> price;
//    cout << "Количество: ";
//    cin >> quantity;
//
//    double total = calcTotal(price, quantity);
//    printReceipt(name, price, quantity, total);
//
//    return 0;
//}