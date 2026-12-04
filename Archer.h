#pragma once
#include "Player.h"
#include "Enemy.h"
#include "GameState.h"
#include "NightCycle.h"
#include "LinkedListMoves.h"
using namespace std;
#include <iostream>
class Archer : public Player
{
protected:
	bool heavyAttackedUsed = false;
	bool hitting = false;
public:
	Archer() : Player(30, 30, 30) {};
	~Archer();
	float attack() override;
	float attack(float Modifier) override;
	GameState::battleResult takeTurn() override;
	GameState::battleResult run();
};
