#include <iostream>
#include "fibonacci.h"
#include "prosta.h"
#include "PoleT.h"
#include "termomix.h"
using namespace std;

int main() {
	cout << "Wybierz opcje: \n";
	cout << "1. Ciag Fibonacciego\n";
	cout << "2. Sprawdzenie czy punkty leza na jednej prostej\n";
	cout << "3. Obliczanie pola trojkata\n";
	cout << "4. Pole trojkata i sprawdzenie prostej\n";
	int wybor;
	cin >> wybor;
	switch (wybor) {
		case 1: {
		Fibonacci fib;
		fib.FStart();
		break;
		}
		case 2: {
			ProstaH prosta;
			prosta.PStart();
			break;
		}
		case 3: {
			PoleT pole;
			pole.PTStart();
			break;
		}
		case 4: {
			Termomix termomix;
			termomix.TStart();
			break;
		}
		default:
		cout << "Niepoprawny wybor!\n";
		break;
	}
}