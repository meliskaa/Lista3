#include "prosta.h"
#include <iostream>
#include <cmath>
using namespace std;

void ProstaH::PStart()
{
	float Ax, Ay, Bx, By, Cx, Cy;
	cout << "Podaj wspolrzedne punktu A (Ax Ay): ";
	cin >> Ax >> Ay;
	cout << "Podaj wspolrzedne punktu B (Bx By): ";
	cin >> Bx >> By;
	cout << "Podaj wspolrzedne punktu C (Cx Cy): ";
	cin >> Cx >> Cy;
	if(CzyLezaNaProstej(Ax, Ay, Bx, By, Cx, Cy)) {
		cout << "Punkty leza na jednej prostej.\n";
	} else {
		cout << "Punkty nie leza na jednej prostej.\n";
	}
}

bool ProstaH::CzyLezaNaProstej(float Ax, float Ay, float Bx, float By, float Cx, float Cy) {
	if (fabs(Ax * (By - Cy) + Bx * (Cy - Ay) + Cx * (Ay - By)) < 1e-6) {
		return true;
	}
	else {
		return false;
	}

}