#include "Item.h"
#include <iostream>
void Item::setName(string name){
	this->name = name;
}
string Item::getName() const {
	return name;
}

void Item::setAttack(int attack) {
	this->attack = attack;
}
int Item::getAttack() const {
	return attack;
}

void Item::setDefense(int defense) {
	this->defense = defense;
}
int Item::getDefense() const {
	return defense;
}

void Item::setStrength(string strength) {
	this->strength = strength;
}
string Item::getStrength() const {
	return strength;
}

void Item::sharpen() {
	while (defense >= 2)
	{
		attack++;
		defense-=2;
	}
}
void Item::sharpen(int count) {
	if (defense / 2 < count)
		count = defense / 2;
	for(int i=1; i<=count; i++)
	{
		attack++;
		defense -= 2;
	}
}

Item::Item() : Item{ "default_item",1,1, "none"} {

}

Item::Item(string new_name, int new_attack, int new_defense, string new_strength) : name{ new_name }, attack{ new_attack }, defense{ new_defense }, strength{ new_strength } {
	cout << "Item constructor" << endl;
}

Item::~Item() {
	cout << "Item destructor" << endl;
}