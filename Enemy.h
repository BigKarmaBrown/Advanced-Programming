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
public:
	Enemy(int data, float health, float damage, float maxhealth, Player* player, GameState* gameState, NightCycle* cycle, LinkedListMoves* moves) 
		:data(data), health(health), damage(damage), maxHealth(maxhealth), player(player), gameState(gameState), cycle(cycle), moves(moves) {
		this->health = health;
		this->damage = damage;
		this->maxHealth = maxhealth;
		this->player = player;
		this->gameState = gameState;
		this->cycle = cycle;
		this->moves = moves;
		data = NULL;
	}


	Enemy() {
		player = nullptr;
		gameState = nullptr;
		cycle = nullptr;
		moves = nullptr;
		data = NULL;
	};

	float health = 0;
	float maxHealth = 0;
	float damage = 0;
	bool hitting = false;
	 
	virtual float attack(float damage) = 0;
	void chargeAttack();
	virtual void heal();
	void taketurn();
	 void takeDamage(float damage);
	 virtual void displayPicture();
	 virtual string displayName();

	 virtual void setHealth(float health);

	 void setHealth(int h);
	 float getHealth() const;

	 void setPlayer(Player* player);

	// void setCycle(NightCycle* cycle);
	 //void setGameState(GameState* gameState);
	 void assignValues(GameState* gameState, NightCycle* cycle, LinkedListMoves* moves);



	 int data;
};