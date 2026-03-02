 #include <iostream>
#include <Windows.h>
#include "Alcohol.h"

using namespace std;

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	Alcohol m1;
	m1.Read();
	m1.Display();

	Alcohol::Liquid w;
	w.Init("Water", 1000);

	Alcohol m2;
	if (m2.Init(40, w))
		cout << "Alcohol is initialized successfully" << endl;
	m2.Display();

	m2.changeName("Горілка");
	m2.setStrength(45);
	m2.Display();

	Alcohol bar[2];
	for (int i = 0; i < 2; i++)
	{
		cout << "Дані напою " << i + 1 << ":" << endl;
		bar[i].Read();
	}

	for (int i = 0; i < 2; i++)
	{
		bar[i].Display();
	}

	return 0;
}