#pragma once
#include "Player.h"
#include "Human.h"
class Monster : public Player{
protected:
	string weakness;
	Human* target;
public:
	void setWeakness(string);
	string getWeakness() const;

	void setTarget(Human*);
	Human* getTarget() const;

	virtual void status() override;

	Monster();
	Monster(string,string,string);
	Monster(string, string, string, int, int, int, int, int, int, Item, string, Human*);
	virtual ~Monster();

	void scare();
	void attack(Player&) override;
};

