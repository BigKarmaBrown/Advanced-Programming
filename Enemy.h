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
		Enemy* enemy;
		NightCycle* cycle;
public:
	Enemy(Player* player, GameState* gameState, NightCycle* cycle, LinkedListMoves* moves, Enemy* enemy) : player(player), gameState(gameState), cycle(cycle), moves(moves), enemy(enemy) {
		this->player = player;
		this->gameState = gameState;
		this->cycle = cycle;
		this->moves = moves;
		this->enemy = enemy;
	}


	Enemy() {
		this->player = player;
		this->gameState = gameState;
		this->cycle = cycle;
		this->moves = moves;
		this->enemy = enemy;
	};

	float health = 0;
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
};