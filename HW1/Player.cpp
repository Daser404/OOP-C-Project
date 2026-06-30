#include <iostream>
#include "Player.h"
using namespace std;

Player::Player() : Player{ "Empty_name", "Empty_team", "Empty_coutry", 0, 0, 0, 0, 0, 0 ,{} } {

}

Player::Player(string name, string team) : Player{ name, team, "Empty_coutry", 0, 0, 0, 0, 0, 0, {} } {

}

Player::Player(string name, string team, string country) : Player{ name, team, country, 100, 1, 1, 1, 0, 0, { "Wooden Sword", 4, 2, "none"} } {

}

Player::Player(string new_name, string new_team, string new_country, int new_health, int new_power, int new_level, int new_rank, int new_kills, int new_deaths, Item new_item) : name{ new_name }, team{ new_team }, country{ new_country }, rank{ new_rank }, kills{ new_kills }, deaths{ new_deaths }, health{ new_health }, power{ new_power }, level{ new_level }, main_item { new_item }{
	cout << "Player constructor" << endl;
	++totalPlayers;
}

Player::~Player() {
	cout << "Destroyed Player object: " << name << endl;
	--totalPlayers;
}

void Player::status_nonewline()
{
	cout << name << " hp:" << this->getHealth() << " power:" << this->getPower() << " has item " << main_item.getName() << ": attack " << main_item.getAttack() << " defense " << main_item.getDefense() << " ; ";
}
void Player::status()
{
	Player::status_nonewline();
	cout << endl;
}

void Player::attack(Player&)
{
	cout << "Player cannot attack" << endl;
}



int Player::totalPlayers = 0;
int Player::getTotalPlayers(){
	return totalPlayers;
}




void Player::setName(string name) {
	this->name = name;
}
string Player::getName() const {
	return name;
}

void Player::setTeam(string team) {
	this->team = team;
}
string Player::getTeam() const {
	return team;
}

void Player::setHealth(int health) {
	this->health = health;
}
int Player::getHealth() const {
	return health;
}

void Player::setPower(int power) {
	this->power = power;
}
int Player::getPower() const {
	return power;
}

void Player::setLevel(int level) {
	this->level = level;
}
int Player::getLevel() const {
	return level;
}

void Player::setKills(int kills) {
	this->kills = kills;
}
int Player::getKills() const {
	return kills;
}

void Player::setDeaths(int deaths) {
	this->deaths = deaths;
}
int Player::getDeaths() const {
	return deaths;
}

void Player::setRank(int rank) {
	this->rank = rank;
}
int Player::getRank() const {
	return rank;
}

void Player::setCountry(string country) {
	this->country = country;
}
string Player::getCountry() const {
	return country;
}

void Player::setMain_item(Item main_item) {
	this->main_item = main_item;
}
Item& Player::getMain_item() {
	return main_item;
}