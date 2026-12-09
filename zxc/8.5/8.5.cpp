//#include <iostream>
//#include <Windows.h>
//
//using namespace std;
//
//
//string cvas(string name,string supername,string old){
//	return name.substr(0, 2) + "_" + supername + old;
//}
//
//int main() {
//	    SetConsoleCP(65001);
//    SetConsoleOutputCP(65001);
//	string name, old, supername;
//	string log[3];
//    for (int i = 0; i < 3; i++) {
//        cout << "\nПользователь " << i + 1 << endl;
//        cout << "Имя: ";
//        cin >> name;
//        cout << "Фамилия: ";
//        cin >> supername;
//        cout << "Год рождения: ";
//        cin >> old;
//        log[i] = cvas(name, supername, old);
//    }
//    cout << "\n=== Логины ===\n";
//    for (int i = 0; i < 3; i++) {
//        cout << "Пользователь " << i + 1 << ": " << log[i] << endl;
//    }
//
//}