//#include <iostream>
//using namespace std;
//
//int main() {
//    setlocale(LC_ALL, "Russian");
//    const int ROWS = 4, COLS = 5;
//    int hall[ROWS][COLS];
//
//    // ---- Ввод состояния 20 мест ----
//    cout << "Введите состояние мест (0 - свободно, 1 - занято):" << endl;
//    for (int r = 0; r < ROWS; r++) {
//        cout << "Ряд " << r + 1 << ": ";
//        for (int c = 0; c < COLS; c++) {
//            cin >> hall[r][c];
//            if (hall[r][c] != 0 && hall[r][c] != 1) {
//                cout << "Ошибка: места задаются как 0 или 1" << endl;
//                return 1;
//            }
//        }
//    }
//
//    // ---- Ввод желаемого места ----
//    int row, col;
//    cout << "Введите ряд (1..4): ";
//    cin >> row;
//    cout << "Введите место (1..5): ";
//    cin >> col;
//
//    if (row < 1 || row > ROWS || col < 1 || col > COLS) {
//        cout << "Ошибка: ряд 1..4, место 1..5" << endl;
//        return 1;
//    }
//
//    // ---- Схема ДО ----
//    cout << "\nСхема ДО:" << endl;
//    for (int r = 0; r < ROWS; r++) {
//        for (int c = 0; c < COLS; c++)
//            cout << hall[r][c] << " ";
//        cout << endl;
//    }
//
//    // ---- Попытка бронирования ----
//    int r = row - 1, c = col - 1;
//    cout << "\nВыбрано: ряд " << row << ", место " << col << endl;
//
//    if (hall[r][c] == 0) {
//        hall[r][c] = 1;
//        cout << "Бронирование успешно" << endl;
//    }
//    else {
//        cout << "Бронирование отклонено: место уже занято" << endl;
//    }
//
//    // ---- Схема ПОСЛЕ + подсчёт ----
//    int freeCnt = 0, busyCnt = 0;
//    cout << "\nСхема ПОСЛЕ:" << endl;
//    for (int i = 0; i < ROWS; i++) {
//        for (int j = 0; j < COLS; j++) {
//            cout << hall[i][j] << " ";
//            if (hall[i][j] == 0) freeCnt++;
//            else busyCnt++;
//        }
//        cout << endl;
//    }
//
//    cout << "\nСвободных мест: " << freeCnt << endl;
//    cout << "Занятых мест: " << busyCnt << endl;
//
//    return 0;
//}