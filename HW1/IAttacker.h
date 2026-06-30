#pragma once
class Player;
class IAttacker
{
	virtual void attack(Player&) = 0;
};

