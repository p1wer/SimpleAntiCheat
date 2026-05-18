#include <iostream>
#include <conio.h>
#include <Windows.h>

int main() {
	char key;
	int balance = 0, count = 0;
	while (true) {
		std::cout << "Balance: $" << balance;
		std::cout << "\n\nPress 'F' to get $1!";
		key = _getch();
		if (balance != count / 31) {
			system("cls");
			std::cout << "You have been blocked. Try another way.";
			Sleep(5000);
			return 0;
		}
		else {
			balance++; count += 31;
		}
		system("cls");
	}
	return 0;
}
