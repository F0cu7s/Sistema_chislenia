#include <iostream>
#include <iomanip>
#include "funkcii.h"
using namespace std;

int main()
{
	setlocale(0, "ru");
	srand(time(0));
	int kol_prav_otvetov, rand_nomer;
	char otvet;
	kol_prav_otvetov = 0;
	do
	{
		rand_nomer = gen_rand_chisla();
		cout << "Obychenie sistemam schislenia" << endl;
		vivod_2(rand_nomer);
		check_8(rand_nomer, kol_prav_otvetov);
		check_16(rand_nomer, kol_prav_otvetov);
		cout << "Pravilnih otvetov: " << kol_prav_otvetov << endl;
		cout << "Prodolit'? (y/n): ";
		cin >> otvet;
	} while (otvet == 'y' or otvet == 'Y');
	cout << "END!" << endl;
	cout << "Vsego pravilnih otvetov: " << kol_prav_otvetov << endl;
	return 0;
}
