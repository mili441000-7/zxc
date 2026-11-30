//#include <iostream>
//#include <string>
//#include <windows.h>
//using namespace std;
//
//
//int main()
//{
//    
//        SetConsoleCP(65001);
//        SetConsoleOutputCP(65001);
//        int goods[3][4];
//
//  
//    cout << "Введите 12 названий товаров:\n";
//    for (int i = 0; i < 3; i++)
//        for (int k = 0; k < 4; k++) {
//            cout << "Категория " << i + 1 << ", позиция " << k + 1 << ": ";
//            cin >> goods[i][k];
//        }
//
//    
//    cout << "\n=== Каталог ===\n";
//    for (int i = 0; i < 3; i++) {
//        cout << "Категория " << i + 1 << ":";
//        for (int k = 0; k < 4; k++)
//            cout << " " << goods[i][k];
//        cout << "\n";
//    } 
//
//    
//    string find;
//    cout << "\nЧто ищем? ";
//    cin >> find;
//
//    int total = 0;
//    int perCat[3] = { 0, 0, 0 };
//
//    
//    cout << "\n=== Поиск: " << find << " ===\n";
//    for (int i = 0; i < 3; i++)
//        for (int k = 0; k < 4; k++)
//            if (goods[i][k] == find) {
//                cout << "Найдено: категория " << i + 1
//                    << ", позиция " << k + 1 << "\n";
//                total++;
//                perCat[i]++;
//            }
//
//    if (total == 0)
//        cout << "Товар не найден.\n";
//    else
//        cout << "\nВсего совпадений: " << total << "\n";
//
//    cout << "\nСовпадений по категориям:\n";
//    for (int i = 0; i < 3; i++)
//        cout << "Категория " << i + 1 << ": " << perCat[i] << "\n";
//
//    
//}