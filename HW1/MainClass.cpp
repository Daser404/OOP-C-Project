#include "Main.h"
using namespace std;

void Main::start() {
	Player* red[2], *blue[2];
	red[0] = new Leader("Kevin", "Red", "Romania");
	red[1] = new Human("Rem", "Red", "Romania");
	blue[0] = new Monster("Ivy", "Blue", "Grece");
	blue[1] = new Monster("Peter", "Blue", "Japan");

	cout << endl << "Calling sharpen() method:" << endl << endl;

	red[0]->status();
	red[0]->getMain_item().sharpen();
	red[0]->status();

	cout << endl << "Calling sharpen(1) method:" << endl << endl;
	blue[1]->status();
	blue[1]->getMain_item().sharpen(1);
	blue[1]->status();

	cout << endl << "Calling attack method:" << endl << endl;

	red[1]->attack(*blue[0]);
	blue[0]->status();

	cout << endl << "Calling attack method:" << endl << endl;

	blue[0]->attack(*red[1]);
	red[1]->status();

	cout << endl << endl;

	delete red[0];
	delete red[1];
	delete blue[0];
	delete blue[1];
	
	
	cout << endl;

	cout << "Total number of players: " << Player::getTotalPlayers() << endl;

	cout << endl;
}
