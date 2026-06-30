#pragma once
#include "Item.h"
#include "IAttacker.h"
#include <string>

using namespace std;
class Player : public IAttacker
{
public:
	int kills;
	int deaths;
protected:
	int rank;
	string country;
	Item main_item;
private:
	static int totalPlayers;
	string name;
	string team;
	int health;
	int power;
	int level;
public:
 
	Player();
	Player(string, string);
	Player(string, string, string);
	Player(string, string, string, int, int, int, int, int, int, Item);

	virtual ~Player();

	virtual void status();
	virtual void attack(Player&) override;

	void status_nonewline();

	static int getTotalPlayers();

	void setName(string);
	string getName() const;

	void setTeam(string);
	string getTeam() const;

	void setHealth(int);
	int getHealth() const;

	void setPower(int);
	int getPower() const;

	void setLevel(int);
	int getLevel() const;

	void setKills(int);
	int getKills() const;

	void setDeaths(int);
	int getDeaths() const;

	void setRank(int);
	int getRank() const;

	void setCountry(string);
	string getCountry() const;

	void setMain_item(Item);
	Item& getMain_item();
};

