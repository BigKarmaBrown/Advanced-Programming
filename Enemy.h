#pragma once
class NightCycle; 
class Player;
class GameState;
class LinkedListMoves;
using namespace std;
#include <iostream>



class Enemy
{
private:
	Player* player;
	GameState* gameState;
	LinkedListMoves* moves;
	
protected:
	NightCycle* cycle;

	virtual float attack(float damage) = 0;
	void chargeAttack();
	virtual void heal();
	 virtual string displayName();
	 virtual void setHealth(float health);
	 float getHealth() const;


public:

	float health = 0;
	float maxHealth = 0;
	float damage = 0;
	bool hitting = false;
	 int data;



	Enemy(int data, float health, float damage, float maxhealth, Player* player, GameState* gameState, NightCycle* cycle, LinkedListMoves* moves) 
		:data(data), health(health), damage(damage), maxHealth(maxhealth), player(player), gameState(gameState), cycle(cycle), moves(moves) {
		this->health = health;
		this->damage = damage;
		this->maxHealth = maxhealth;
		this->player = player;
		this->gameState = gameState;
		this->cycle = cycle;
		this->moves = moves;
		

	}

	Enemy() {
		player = nullptr;
		gameState = nullptr;
		cycle = nullptr;
		moves = nullptr;
		data = 0;
	};


	void takeDamage(float damage);
	virtual void displayPicture();
	void taketurn();
     void setPlayer(Player* player);
	 void assignValues(GameState* gameState, NightCycle* cycle, LinkedListMoves* moves);




};