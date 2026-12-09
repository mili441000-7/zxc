//#include <iostream>
//#include <Windows.h>
//
//using namespace std;
//
//double wex(double price, int coll) {
//	return price * coll;
//}
//
//
//string EXORT(int coll, double total) {
//    if (coll >= 20) return "оптовый";
//    if (total >= 10000) return "крупный";
//    return "обычный";
//}
//
//
//int main() {
//
//
//	SetConsoleCP(65001);
//    SetConsoleOutputCP(65001);
//    double total;
//    string category;
//    double price;
//    int coll;
//    cout << "Цена за единицу (0-5000): ";
//    cin >> price;
//    cout << "Количество (1-100): ";
//    cin >> coll;
//    total = wex(price, coll);
//    category = EXORT(coll, total);
//
//
//    cout << "\n===== ЗАКАЗ =====\n";
//    cout << "Цена:       " << fixed  << price << " руб.\n";
//    cout << "Количество: " << coll << " шт.\n";
//    cout << "Сумма:      " << total << " руб.\n";
//    cout << "Категория:  " << category << "\n";
//
//
//}
