#pragma once
#include "Player.h"
#include "Enemy.h"
#include "GameState.h"

//using namespace std;
#include <iostream>
class Wizard : public Player
{	
protected:
	bool heavyAttackedUsed = false;
	bool hitting = false;
public:
	Wizard() : Player(40, 30, 30) {};
	//Subclasses can derive constructors for when they are instantiated.
	~Wizard();
	float attack() override;
	//Override keyword in this subclass implements where the new meaning is defined.
	float attack( float Modifier) override;
	GameState::battleResult takeTurn() override;

	GameState::battleResult run();
};
