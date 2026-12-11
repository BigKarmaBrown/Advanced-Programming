#pragma once
#include "Enemy.h"
using namespace std;
#include <iostream>
//class NightCycle;
class Goblin : public Enemy
{
public:
	Goblin(int data) : Enemy(NULL, 100, 10, 100, NULL, NULL, NULL, NULL)
	{
	}
	Goblin(Player* player, GameState* gameState, NightCycle* cycle, LinkedListMoves* moves) 
		: Enemy(NULL, 100, 10, 100, player, gameState, cycle, moves) {}

	~Goblin();
	float attack(float damage) override;
	void displayPicture() override;
	string displayName() override;
	void setHealth(float health) override;

	void heal() override;
};
