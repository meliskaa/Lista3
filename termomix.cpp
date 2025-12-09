#include "termomix.h"
#include <iostream>
#include "PoleT.h"
#include "prosta.h"
using namespace std;

void Termomix::TStart() {
    cout << "Wybierz opcje: \n";
    cout << "1. Policz pole trójk¹ta.\n";
    cout << "2. Sprawdz czy punkty leza na prostej.\n";

    int wybor;
    cin >> wybor;
    while (isrunning) {
    float Ax, Ay, Bx, By, Cx, Cy;
    cout << "Podaj wspolrzedne punktu A (Ax Ay): ";
    cin >> Ax >> Ay;
    cout << "Podaj wspolrzedne punktu B (Bx By): ";
    cin >> Bx >> By;
    cout << "Podaj wspolrzedne punktu C (Cx Cy): ";
    cin >> Cx >> Cy;

    switch (wybor) {

    case 1: {
        if (prosta.CzyLezaNaProstej(Ax, Ay, Bx, By, Cx, Cy)) {
            cout << "Punkty leza na jednej prostej, pole trojkata wynosi 0.\n";
        }
        else {
            float wynik_pola = pole.PoleTrojkata(Ax, Ay, Bx, By, Cx, Cy);
            cout << "Pole trojkata wynosi: " << wynik_pola << "\n";
        }
        
        break;
    }

    case 2: {
        if (prosta.CzyLezaNaProstej(Ax, Ay, Bx, By, Cx, Cy)) {
            cout << "Punkty leza na jednej prostej.\n";
        }
        else {
            cout << "Punkty nie leza na jednej prostej.\n";
        }
        
        break;
    }

    default:
        cout << "Niepoprawny wybor!\n";
        break;
    }
    char decyzja;
    cout << "Czy chcesz kontynuowac? (t - tak, n - nie): ";
    cin >> decyzja;
    isrunning = (decyzja == 't' || decyzja == 'T');
    }
}
