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
	
	float damage = 0;
	float heavyDamage = 0;
	Enemy* enemy;
	 GameState* gameState;
	 NightCycle* cycle;
	 LinkedListMoves* moves;

	void setHealth(float h);
	int getHealth() const;
	virtual float attack();
virtual float attack(float Modifier);




public:
	float maxHealth = 0;
	float health = 0;


	Player(float damage, float health, float maxHealth, Enemy* enemy, GameState* gameState, LinkedListMoves* moves, NightCycle* cycle) 
		: damage(damage), health(health), maxHealth(maxHealth), enemy(enemy), gameState(gameState), moves(moves), cycle(cycle) {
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
	//It is used to initalise data and set up states 

	void takeDamage(float damage);
	void const run();
	float brace();
	virtual GameState::battleResult takeTurn();

	//A base class has the keyword 'Virtual' which allows subclasses 
	//to override the definition with its own meaning
	
	static int RunCount;
	friend class GameState;
	void setEnemy(Enemy* enemy);
	//Another class is stated to be a friend of this class.
};