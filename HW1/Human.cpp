#include "Human.h"
#include <iostream>
using namespace std;

void Human::setMoney(int money)
{
	this->money = money;
}
int Human::getMoney() const {
	return money;
}
void Human::addMoney(int add) {
	this->money += add;
}

void Human::setSanity(int sanity)
{
	this->sanity = sanity;
}
int Human::getSanity() const {
	return sanity;
}

void Human::buy_item(Item new_item)
{
	int value = new_item.getAttack() * 10 + new_item.getDefense() * 5;
	if (money >= value)
	{
		money -= value;
		this->setMain_item(new_item);
	}
	else cout << "Not enough money to buy" << endl;
}

void Human::status()
{
	Player::status_nonewline();
	cout << money << "$ left" << endl;
}

Human::Human() :Player(), money{ 0 }, sanity{ 0 } {
	cout << "Human constructor" << endl;
}
Human::Human(string name, string team, string country) : Player(name, team, country), money{ 100 }, sanity{ 100 } {
	cout << "Human constructor" << endl;
}
Human::Human(string new_name, string new_team, string new_country, int new_health, int new_power, int new_level, int new_rank, int new_kills, int new_deaths, Item new_item, int new_money, int new_sanity) : Player(new_name, new_team, new_country, new_health, new_power, new_level, new_rank, new_kills, new_deaths, new_item), money{ new_money }, sanity{ new_sanity } {
	cout << "Human constructor" << endl;
}
Human::~Human() {
	cout << "Human destructor" << endl;
}


void Human::attack(Player& target) {
	int damage = this->getPower() * this->getMain_item().getAttack() - target.getMain_item().getDefense();
	target.setHealth(target.getHealth() - damage);
	cout << this->getName() << " >>----> " << target.getName() << " : damage dealt " << damage << endl;
}

