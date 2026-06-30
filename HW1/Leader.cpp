#include "Leader.h"
#include <iostream>
using namespace std;
void Leader::setTrust(int trust) {
	this->trust = trust;
}
int Leader::getTrust() const {
	return trust;
}

void Leader::setGames_played(int games) {
	this->games_played = games_played;
}
int Leader::setGames_played() const {
	return games_played;
}

void Leader::reward(Human& target) {
	target.setMoney(target.getMoney() + 100);
	trust++;
	cout << "The leader has rewarded " << target.getName() << " with 100$!" << endl;
}

Leader::Leader() : Human(), trust{ 0 }, games_played{ 0 }{
	cout << "Leader constructor" << endl;
}

Leader::Leader(string new_name, string new_team, string new_country) : Human(new_name, new_team, new_country), trust{ 0 }, games_played{ 0 } {
	cout << "Leader constructor" << endl;
};

Leader::Leader(string new_name, string new_team, string new_country, int new_health, int new_power, int new_level, int new_rank, int new_kills, int new_deaths, Item new_item, int new_money, int new_sanity, int new_trust, int new_games_played) :Human(new_name, new_team, new_country, new_health, new_power, new_level, new_rank, new_kills, new_deaths, new_item, new_money, new_sanity), trust{ new_trust }, games_played{ new_games_played } {
	cout << "Leader constructor" << endl;
}
Leader::~Leader() {
	cout << "Leader destructor" << endl;
}