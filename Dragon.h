#pragma once
#include "Enemy.h"
#include "NightCycle.h"
using namespace std;
#include <iostream>
class Dragon : public Enemy
{
public:
	Dragon(int data) : Enemy(NULL, 200, 20, 200, NULL, NULL, NULL, NULL)
	{
	}
	Dragon(Player* player, GameState* gameState, NightCycle* cycle, LinkedListMoves* moves) 
		: Enemy(NULL, 200, 20, 200, player, gameState, cycle, moves) {}

	~Dragon();
	float attack(float damage) override;
	void displayPicture() override;
	string displayName() override;
	void heal() override;
};