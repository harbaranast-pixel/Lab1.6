#pragma once
#include <string>
#include <sstream>
using namespace std;

class Alcohol
{
	public:
	class Liquid
	{
	private:
		string name;
		double density;
	public:
		string getName() const { return name; }
		double getDensity() const { return density; }
		bool setName(string name);
		bool setDensity(double density);
		bool Init(string name, double density);
		void Display() const;
		void Read();
		string toString() const;
	};

private:
	double strength;
	Liquid liquid;
public:
	double getStrength() const { return strength; }
	Liquid getLiquid() const { return liquid; }

	void changeName(string newName) { liquid.setName(newName); }
	bool changeDensity(double newDensity) { return liquid.setDensity(newDensity); }

	bool setStrength(double strength);
	bool setLiquid(Liquid liquid);

	bool Init(double streng, Liquid liquid);
	void Display() const;
	void Read();
	string toString() const;

};


