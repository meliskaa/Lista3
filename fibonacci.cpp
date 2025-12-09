#include "fibonacci.h"
#include <iostream>
#include <vector>
using namespace std;


void Fibonacci::FStart()
{
    int n, opcja;
    cout << "Podaj liczbe wyrazow ciagu Fibonacciego do wygenerowania: ";
    cin >> n;
    cout << "Wybierzopcje na wygenerowanie ci¹gu Fibonacciego: \n"
        << "1. Ciag z rekurencja.\n"
        << "2. Ciag z 3 zmiennymi.\n"
        << "3. Ciag z tablica.\n"
        << "Twoj wybor : ";
    cin >> opcja;
    switch (opcja) {
    case 1:
        for (int i = 0; i < n; i++) {
            cout << i + 1 << ". " << FiboR(i) << "\n";
		}
        break;
    case 2:
        Fibo3(n);
        break;
    case 3:
        FiboTab(n);
        break;
    }
}

ull Fibonacci::FiboR(int n) {
    if (n <= 1) return static_cast<ull>(n);
    return FiboR(n - 1) + FiboR(n - 2);
}

void Fibonacci::Fibo3(int n) {
    ull a = 0, b = 1, c;
    cout << "1. " << a << "\n";
    cout << "2. " << b << "\n";
    for (int i = 2; i < n; i++) {
        c = a + b;
        a = b;
        b = c;
        cout << i + 1 << ". " << c << "\n";
    }
}

void Fibonacci::FiboTab(int n) {
    vector<ull> tab = { 0, 1 };
    for (int i = 2; i < n + 2; i++) {
        tab.push_back(tab[i - 1] + tab[i - 2]);
    }
    for (int i = 0; i < n ; i++) {
        cout << i + 1 << ". " << tab[i] << "\n";
    }
}