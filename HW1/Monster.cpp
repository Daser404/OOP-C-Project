#include "Monster.h"
#include <iostream>
void Monster::setWeakness(string weakness){
	this->weakness = weakness;
}
string Monster::getWeakness() const {
	return weakness;
}

void Monster::setTarget(Human* target) {
	this->target = target;
}
Human* Monster::getTarget() const {
	return target;
}

void Monster::status() {
	cout << "The monster("<< this->getName() << ") hp:" << this->getHealth() << " power:" << this->getPower() << " has item " << main_item.getName() << ": attack " << main_item.getAttack() << " defense " << main_item.getDefense() << " ; " << endl;
}

Monster::Monster() : Player(), weakness{"fire"}, target{ nullptr }{
	cout << "Monster constructor" << endl;
}
Monster::Monster(string name, string team, string country) : Player(name,team,country), weakness{ "fire" }, target{ nullptr } {
	cout << "Monster constructor" << endl;
}
Monster::Monster(string new_name, string new_team, string new_country, int new_health, int new_power, int new_level, int new_rank, int new_kills, int new_deaths, Item new_item, string new_weakness, Human* new_target) : Player(new_name, new_team, new_country, new_health, new_power, new_level, new_rank, new_kills, new_deaths, new_item), weakness{ new_weakness }, target{ new_target }{
	cout << "Monster constructor" << endl;
}
Monster::~Monster() {
	cout << "Monster destructor" << endl;
}


void Monster::scare() {
	if (target != nullptr && target->getSanity() > 0)
	{
		target->setSanity(target->getSanity() - 10);
		cout << "The monster is hunting " << target->getName() << "!" << endl;
	}
		
}

void Monster::attack(Player& target) {
	int damage = this->getPower() * this->getMain_item().getAttack() - target.getMain_item().getDefense() / (100 / static_cast<Human*>(&target)->getSanity());
	target.setHealth(target.getHealth() - damage);
	cout << this->getName() << " >>----> " << target.getName() << " : damage dealt " << damage << endl;
}

