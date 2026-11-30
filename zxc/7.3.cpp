//#include <iostream>
//#include <string>
//#include <windows.h>
//using namespace std;
//
//
//int main()
//{
    //SetConsoleCP(65001);
    //SetConsoleOutputCP(65001);
//    int stu[4][3];
//    int totalTwos = 0;
//
//    for (int i = 0; i < 4; i++) {
//        cout << i + 1 << " ) Введите оценку студентам от 2 до 5: " << endl;
//
//        for (int k = 0;k < 3; k++) {
//            cin >> stu[i][k];
//        }
//    }
//    cout << "\nСтудент |  П1  П2  П3 | Средняя | Двоек\n";
//    cout << "-------------------------------------------\n";
//
//    for (int i = 0; i < 4; i++) {
//        int sum = 0, twos = 0;
//        cout << "   " << i + 1 << "    | ";
//        for (int k = 0; k < 3; k++) {
//            cout << " " << stu[i][k] << "  ";
//            sum += stu[i][k];
//            if (stu[i][k] == 2) twos++;
//        }
//        cout << endl;
//
//    }
//
//    cout << "\nПятёрок по предметам:\n";
//    int totalFives = 0;
//
//    for (int k = 0; k < 3; k++) {
//        int fives = 0;
//        for (int i = 0; i < 4; i++)
//            if (stu[i][k] == 5) fives++;
//        cout << "  Предмет " << k + 1 << ": " << fives << "\n";
//        totalFives += fives;
//    }
//    cout << "\nВсего пятёрок среди всех студентов: " << totalFives << "\n";
//    cout << "Всего двоек: " << totalTwos << "\n";
//
//    if (totalTwos == 0)
//        cout << "Двоек нет ни у одного студента — молодцы!\n";
//
//}