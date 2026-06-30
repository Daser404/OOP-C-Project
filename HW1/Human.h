#pragma once
#include "Player.h"
class Human : public Player
{
protected:
	int money;
	int sanity;
public:
	void setMoney(int);
	int getMoney() const;

	void setSanity(int);
	int getSanity() const;

	void addMoney(int);

	void buy_item(Item);

	virtual void status() override;

	Human();
	Human(string,string,string);
	Human(string, string, string, int, int, int, int, int, int, Item, int, int);
	virtual ~Human();

	void attack(Player&) override;
};

