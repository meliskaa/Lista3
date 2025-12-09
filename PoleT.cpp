#include "PoleT.h"
#include <iostream>
#include <cmath>
using namespace std;

void PoleT::PTStart()
{
	float Ax, Ay, Bx, By, Cx, Cy;
	cout << "Podaj wspolrzedne punktu A (Ax Ay): ";
	cin >> Ax >> Ay;
	cout << "Podaj wspolrzedne punktu B (Bx By): ";
	cin >> Bx >> By;
	cout << "Podaj wspolrzedne punktu C (Cx Cy): ";
	cin >> Cx >> Cy;
	cout << PoleTrojkata(Ax, Ay, Bx, By, Cx, Cy);
}

float PoleT::PoleTrojkata(float Ax, float Ay, float Bx, float By, float Cx, float Cy) {
	return fabs((Ax * (By - Cy) + Bx * (Cy - Ay) + Cx * (Ay - By)) / 2.0);
}