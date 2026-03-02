#include "Alcohol.h"
#include <string>
#include <sstream>
#include <iostream>

using namespace std;

bool Alcohol::setLiquid(Liquid liquid)

{
	this->liquid = liquid;
	return true;
}

bool Alcohol::setStrength(double strength)
{
	if (strength >= 0 && strength <= 100)
	{
		this->strength = strength;
		return true;
	}
	else
		return false;
}

bool Alcohol::Init(double strength, Liquid liquid)
{
	return setStrength(strength) && setLiquid(liquid);
}

void Alcohol::Display() const
{
	cout << endl;
	cout << toString() << endl;
}

void Alcohol::Read()
{
	Liquid l;
	double strength;
	do {
		cout << endl;
		cout << "Liquid = ?";
		l.Read();
		cout << "Strength = ?"; cin >> strength;
	} while (!Init(strength, l));
	setLiquid(l);
}

string Alcohol::toString() const
{
	stringstream sout;

	sout << "Рідина: " << liquid.toString() << ", міцність: " << strength << "%";

	return sout.str();
}

bool Alcohol::Liquid::setName(string name)
{
	this->name = name;
	return true;
}

bool Alcohol::Liquid::setDensity(double density)
{
	if (density > 0)
	{
		this->density = density;
		return true;
	}
	else
		return false;
}

bool Alcohol::Liquid::Init(string name, double density)
{
	return setDensity(density) && setName(name);
}

void Alcohol::Liquid::Display() const
{
	cout << endl;
	cout << toString() << endl;;
}

void Alcohol::Liquid::Read()
{
	string name;
	double density;
	do {
		cout << endl;
		cout << "name = ?"; cin >> name;
		cout << "density = ?"; cin >> density;
	} while (!Init(name, density));
}

string Alcohol::Liquid::toString() const
{
	stringstream sout;

	sout << "Назва: " << name << ", густина: " << density << "кг/м3";

	return sout.str();
}
