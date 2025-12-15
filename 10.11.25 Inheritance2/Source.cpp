#include<iostream>
#include"Manager.h"
#include"President.h"
#include"Worker.h"
int main()
{
	/*Завдання 1
		Створити абстрактний базовий клас Employer(службовець) із суто віртуальною функцією Print().
		Створіть три похідні класи : President, Manager, Worker.
		Перевизначте функцію Print() для виведення інформації, що відповідає кожному типу службовця.*/
	Employer* predident = new President("Ivan Petrenko", 55, 10000.0f, 4);
	Employer* manager = new Manager("Olya Kovalenko", 42, 540000.0f, 15);
	Employer* worker = new Worker("Vasul Melnuk", 28, 250000.0f, "Welder");

	predident->Print();
	manager->Print();
	worker->Print();

	delete predident;
	delete manager;
	delete worker;
}