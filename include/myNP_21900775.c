/*----------------------------------------------------------------\
@ C-Tutorial by Young-Keun Kim - Handong Global University

Author           : SSS LAB
Created          : 05-03-2021
Modified         : 08-19-2022
Language/ver     : C++ in MSVS2022

Description      : myNP_tutorial.cpp
/----------------------------------------------------------------*/

#include "myNP_21900775.h"
// #include "../include/myNP_tutorial.h"

// power fuction
double power(double x, int N)
{
	double y = 1;

	for (int i = 0; i < N; ++i)
		y *= x;


	return y;
}

double factorial(double _x)
{
	if (_x <= 1)
		return 1;
	else
		return _x * factorial(_x - 1);
}


void printVec(double* vec, int size)
{
	for (int i = 0; i < size; i++)
		printf("Vector[%d] = %.1f \n", i, vec[i]);
	printf("\n");
}


double sinTaylor(double _x)
{
	int N_max = 10;
	double sinN = 0;
	double S_k = 0;

	for (int k = 0; k < N_max; k++) {
		S_k = power(-1, k) * power(_x, 2 * k + 1) / factorial(2 * k + 1);
		sinN = sinN + S_k;
	}

	return sinN;
}


// Taylor series approximation for sin(x) (input unit: [deg])
double sindTaylor(double _x)
{
	double sinDeg = 0;
	double rad = _x * PI / 180;
	sinDeg = sinTaylor(rad);

	return sinDeg;

}

double cosTaylor(double _x) {

	int N_max = 10;
	double cosN = 0;
	double C_k = 0;

	for (int k = 0; k < N_max; k++) {
		C_k = power(-1, k)*power(_x,2*k)/factorial(2*k);
		cosN = cosN + C_k;
	}

	return cosN;

}

double expTaylor(double _x) {
	int N_max = 10;
	double expN = 0;
	double E_k = 0;

	for (int k = 0; k < N_max; k++) {
		E_k = power(_x, k) / factorial(k);
		expN = expN + E_k;
	}

	return E_k;
}
