#pragma once
#include "Player.h"
#include "Enemy.h"
#include "GameState.h"
#include "NightCycle.h"
using namespace std;
class GameState;
#include <iostream>
class Barbarian : public Player
{
protected:
	bool heavyAttackedUsed = false;
	bool hitting = false;
public:
	Barbarian() : Player(15, 50, 50) {};
	~Barbarian();
	float attack() override;
	float attack(float Modifier) override;
	GameState::battleResult takeTurn() override;
	GameState::battleResult run();
};
