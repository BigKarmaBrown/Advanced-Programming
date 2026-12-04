#pragma once
class Enemy;
using namespace std;
#include "GameState.h"
#include "NightCycle.h"
#include "LinkedListMoves.h"
#include <iostream>
class  Player
{
private:
	 int killed = 0;
	 //A class stores privatised data.



	 
protected:
	
	Enemy* enemy;
	 GameState* gameState;
	 NightCycle* cycle;
	 LinkedListMoves* moves;
	
	//int range = 0;
	//int attackChance;
	
public:
	void takeDamage(float damage);
	void const run();
	float brace();
	float damage = 0;
	float heavyDamage = 0;
	Player(float damage, float health, float maxHealth) : damage(damage), health(health), maxHealth(maxHealth) {
		this->damage = damage;
		this->health = health;
		this->maxHealth = maxHealth;

		this->enemy = enemy;
		this->gameState = gameState;
		this->cycle = cycle;
		this->moves = moves;

	}
	//Constructors are used to instantiate objects which may require 
	// additional data which are passed via parameters.

	float maxHealth = 0;
	float health = 0;
	virtual GameState::battleResult takeTurn();
	void setHealth(int h);
	int getHealth() const;
	virtual float attack();
	//A base class has the keyword 'Virtual' which allows subclasses 
	//to override the definition with its own meaning
	virtual float attack(float Modifier);
	static int RunCount;
	friend class GameState;
	//Another class is stated to be a friend of this class.
};