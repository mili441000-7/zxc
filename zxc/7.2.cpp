//#include <iostream>
//#include <string>
//#include <windows.h>
//using namespace std;
//
//
//int main()
//{
//    SetConsoleCP(65001);
//    SetConsoleOutputCP(65001);
//    const int N = 3;   // кофейни
//    const int D = 4;   // дни
//    int cafe[N][D];
//
//    // 1. Ввод данных
//    for (int i = 0; i < N; i++) {
//        cout << "\nКофейня " << i + 1 << ":\n";
//        for (int k = 0; k < D; k++) {
//            cout << "  День " << k + 1 << " (0-150): ";
//            cin >> cafe[i][k];
//
//            if (cafe[i][k] == 0)
//                cout << "  -> Продаж не было((\n";
// cin >> skksks;
//        }
//    }
//
//    // 2. Таблица
//    cout << "\nКофейня |  Д1  Д2  Д3  Д4 | Итог\n";
//    cout << "--------------------------------\n";
//
//    int total = 0;
//    for (int i = 0; i < N; i++) {
//        int sum = 0;
//        cout << "   " << i + 1 << "    | ";
//        for (int k = 0; k < D; k++) {
//            cout << " " << cafe[i][k] << "  ";
//            sum += cafe[i][k];
//        }
//        cout << "| " << sum << "\n";
//        total += sum;
//    }
//
//   
//    int maxSale = 0, maxI = 0, maxK = 0;
//    for (int i = 0; i < N; i++)
//        for (int k = 0; k < D; k++)
//            if (cafe[i][k] > maxSale) {
//                maxSale = cafe[i][k];
//                maxI = i;
//                maxK = k;
//            }
//
//    cout << "\nВсего напитков за период: " << total << "\n";
//    cout << "Наибольшая продажа: " << maxSale
//        << " (кофейня " << maxI + 1
//        << ", день " << maxK + 1 << ")\n";
//
//    return 0;
//}