//#include <iostream>
//#include <iomanip>
//using namespace std;
//bool Enter(int age, bool bilet, bool locked) {
//	return (age >= 18) && bilet && !locked;
//}
//int main() {
//	int age;
//	int bilet;
//	int locked;
//
//	cout << "Введите возраст посетителя (от 0 до 120 лет): ";
//	cin >> age;
//	if (age < 0 || age > 120) {
//		cout << "Ты чо косоглазый?" << endl;
//		return 1;
//	}
//	cout << "Есть ли билет? (1 - есть билет, 0 - нет билета): "; 
//	cin >> bilet;
//	if (bilet != 0 && bilet != 1) {
//		cout << "Ошибка: введите 1 (есть билет) или 0 (нет билета)." << endl;
//		return 1;
//	}
//	cout << "Аккаунт заблокирован? (1 - заблокирован, 0 - не заблокирован): ";
//	cin >> locked;
//	if (locked != 0 && locked!= 1) {
//		cout << "Ошибка: введите 1 (заблокирован) или 0 (не заблокирован)." << endl;
//		return 1;
//	}
//	bool hasTicket = (bilet == 1);
//	bool isBlocked = (locked == 1);
//
//	bool allowed = Enter(age, bilet, locked);
//	cout << "\n----- Результат проверки -----" << endl;
//	cout << "Возраст посетителя: " << age << " лет" << endl;
//	cout << "Билет: " << (bilet ? "есть" : "нет") << endl;
//	cout << "Блокировка аккаунта: " << (locked ? "заблокирован" : "не заблокирован") << endl;
//	cout << "Решение о допуске: " << (allowed ? "ДОПУСК РАЗРЕШЁН" : "ДОПУСК ЗАПРЕЩЁН") << endl;
//
//
//
//}