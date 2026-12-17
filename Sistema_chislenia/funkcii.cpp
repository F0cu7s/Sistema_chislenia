#include <iostream>
#include <iomanip>
#include "funkcii.h"
using namespace std;
// Генерация случайного числа
int gen_rand_chisla()
{
	return rand() % 256;
}
// Вывод двоичного числа
void vivod_2(int rand_nomer)
{
	cout << "Dvoichnoe chislo: ";
	int stepen = 128;
	for (int i = 0; i < 8; i++)
	{
		cout << rand_nomer / stepen;
		rand_nomer = rand_nomer % stepen;
		stepen = stepen / 2;
	}
	cout << endl;
}
// Перевод в восьмеричную систему
int perevod_v_8(int rand_nomer)
{
	int result = 0;
	int degree = 1;
	while (rand_nomer > 0)
	{
		result = result + (rand_nomer % 8) * degree;
		rand_nomer = rand_nomer / 8;
		degree = degree * 10;
	}
	return result;
}
// Вывод шестнадцатеричного числа
void vivod_16(int rand_nomer)
{
	char symvoli[] = "0123456789ABCDEF";
	char result[10];
	int i = 0;
	if (rand_nomer == 0)
	{
		result[i] = '0';
		i++;
	}
	while (rand_nomer > 0)
	{
		result[i] = symvoli[rand_nomer % 16];
		rand_nomer = rand_nomer / 16;
		i++;
	}
	cout << "Shesnadcaterichnoe chislo: ";
	for (int j = i - 1; j >= 0; j--)
	{
		cout << result[j];
	}
	cout << endl;
}
// Проверка восьмеричного числа
void check_8(int rand_nomer, int& kol_prav_otvetov)
{
	char vvod[100];
	int answer = 0;
	bool eto_nomer = false;
	cout << "Vvedite vosmirichnoe chislo: ";
	while (!eto_nomer)
	{
		cin >> setw(100) >> vvod;
		eto_nomer = true;
		answer = 0;
		for (int j = 0; vvod[j] != 0; j++)
		{
			if (vvod[j] < '0' || vvod[j] > '9')
			{
				eto_nomer = false;
				break;
			}
			answer = answer * 10 + (vvod[j] - '0');
		}
		if (!eto_nomer)
		{
			cout << "Oshibka! Vvedite chislo: ";
		}
	}
	if (answer == perevod_v_8(rand_nomer))
	{
		cout << "Pravilno!" << endl;
		kol_prav_otvetov++;
	}
	else
	{
		cout << "Nepravilno! Otvet: " << perevod_v_8(rand_nomer) << endl;
	}
}
// Проверка шестнадцатеричного числа
void check_16(int rand_nomer, int& kol_prav_otvetov)
{
	char otvet[100];
	char symvoli[] = "0123456789ABCDEF";
	char result[10];
	int i = 0;
	cout << "Vvedite shesnadcaterichnoe chislo: ";
	cin >> setw(100) >> otvet;
	int temp = rand_nomer;
	if (temp == 0)
	{
		result[i] = '0';
		i++;
	}
	while (temp > 0)
	{
		result[i] = symvoli[temp % 16];
		temp = temp / 16;
		i++;
	}
	// Переворот массива
	for (int j = 0; j < i / 2; j++)
	{
		char t = result[j];
		result[j] = result[i - 1 - j];
		result[i - 1 - j] = t;
	}
	bool pravilno = true;
	int dlina = 0;
	// Перевод маленьких букв в большие и подсчёт длины ввода
	for (int j = 0; otvet[j] != 0; j++)
	{
		if (otvet[j] >= 'a' and otvet[j] <= 'f')
		{
			otvet[j] = otvet[j] - 32;
		}
		dlina++;
	}
	// Проверка длины и посимвольное сравнение
	if (dlina != i)
	{
		pravilno = false;
	}
	else
	{
		for (int j = 0; j < i; j++)
		{
			if (otvet[j] != result[j])
			{
				pravilno = false;
				break;
			}
		}
	}
	if (pravilno)
	{
		cout << "Pravilno!" << endl;
		kol_prav_otvetov++;
	}
	else
	{
		cout << "Nepravilno! Otvet: ";
		for (int j = 0; j < i; j++)
		{
			cout << result[j];
		}
		cout << endl;
	}
}