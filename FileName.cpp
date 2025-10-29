#include <iostream>
#include <random>
using namespace std;
int main() {
	setlocale(0, "");
	int a = 1;
	int bananas; 
	int bananas1;
	int tutanas=5;
	int lok=0;
	
	cout << "[Меню]" << endl << endl << "[1] Начать игру" << endl << "[2] Выйти"<<endl<<"Выберите команду:"<<endl;
	cin >> bananas1;
	switch (bananas1) {
	case(2):
		cout << "Выход";
	case (1):
		while (tutanas != 0 and lok != 3) {
			int a = rand() % 11;
			cout << "[+] Угаданных чисел : [" << lok << "/3]" << endl << "[+] Попыток: [" << tutanas << "]" << endl << endl << "[>] Угадать число:";
			cin >> bananas;
			cout << endl;
			if (bananas == a) {
				cout << endl << "[+] Вы угадали число!" << endl;
				lok = lok + 1;
				tutanas = tutanas - 1;
			}
			else {
				cout<< "[-] Вы не угадали число!" << endl;
				tutanas = tutanas - 1;
			}
			if (a < 0 or a>10) {
				cout << "Ошибка" << endl;
			}
		}
	}
	if (lok == 3) {
		cout << "Вы выйграли";
	}
	else {
		cout << "Вы проиграли";
	}

		
		
	













}