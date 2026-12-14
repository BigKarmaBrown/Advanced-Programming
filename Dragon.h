#pragma once
#include "Enemy.h"
#include "NightCycle.h"
using namespace std;
#include <iostream>
class Dragon : public Enemy
{
private:
	float attack(float damage) override;
	void displayPicture() override;
	string displayName() override;
	void heal() override;
	void setHealth(float health) override;

public:
	Dragon(int data) : Enemy(data, 200, 20, 200, NULL, NULL, NULL, NULL)
	{
	}
	Dragon(Player* player, GameState* gameState, NightCycle* cycle, LinkedListMoves* moves) 
		: Enemy(data, 200, 20, 200, player, gameState, cycle, moves) {}

	~Dragon();

};