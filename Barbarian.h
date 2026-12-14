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
private:
	bool heavyAttackedUsed = false;
	bool hitting = false;
public:


	Barbarian(GameState* gameState, Enemy* enemy, LinkedListMoves* moves, NightCycle* cycle) : Player(15, 50, 50, enemy, gameState, moves, cycle) {};
	~Barbarian();
	float attack() override;
	float attack(float Modifier) override;
	GameState::battleResult takeTurn() override;
	GameState::battleResult run();
};
