#pragma once
#include "Human.h"
class Leader : public Human{
protected:
	int trust;
	int games_played;
public:
	void setTrust(int);
	int getTrust() const;

	void setGames_played(int);
	int setGames_played() const;

	void reward(Human&);


	Leader();
	Leader(string, string, string);
	Leader(string, string, string, int, int, int, int, int, int, Item, int, int, int, int);
	virtual ~Leader();

};

