#include <iostream>
#include <iomanip>
using namespace std;

double Total(double price, double quantity) {
	return price * quantity;
}
void printReceipt(string name, double price, int quantity, double total) {
    string line = "==========================================";
    string dash = "------------------------------------------";
     cout << "\n" << line << endl;
     cout << setw(31) << "TECH STORE" << 