#pragma once
#include <string>

using namespace std;
class Item
{
private:
	string name;
	int attack;
	int defense;
	string strength;
public:
	void setName(string);
	string getName() const;

	void setAttack(int);
	int getAttack() const;

	void setDefense(int);
	int getDefense() const;

	void setStrength(string);
	string getStrength() const;

	void sharpen();
	void sharpen(int);

	Item();
	Item(string, int, int, string);
	virtual ~Item();
};

