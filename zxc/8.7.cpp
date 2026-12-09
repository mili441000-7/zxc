#include <iostream>
#include <Windows.h>

using namespace std;


double cvas(int total, int corr) {
	return (double)corr / total * 100.0;
}


bool wex(double per) {
	return per >= 60.0;
}

string exort(double per) {
	if (per >= 90.0) return "отлично";
	if (per >= 60.0) return "зачтено";
	return "не зачтено";
}


int main() {

	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);


	int total, corr;

	cin >> total >> corr;

	double percent = cvas(total, corr);
	bool passed = wex(percent);
	string category = exort(percent);


	cout << "\nВсего вопросов:   " << total << endl;
	cout << "Правильных:       " << corr << endl;
	cout << "Процент:          " << fixed << percent << "%" << endl;
	cout << "Тест пройден:     " << (passed ? "да" : "нет") << endl;
	cout << "Категория:        " << category << endl;
}