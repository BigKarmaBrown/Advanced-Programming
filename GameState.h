
#pragma once
#include "Enemy.h"
//#include "PriorityQueue.h"

using namespace std;
#include <iostream>
class Player;
class Enemy;
class Tree;
class LinkedListMoves;

class GameState
{
private:
	LinkedListMoves* moves;
	
	//GameState* gameState;
	NightCycle* cycle;

protected:

public:
	Player* player;
	Enemy* enemy;
	int totalTurns = 0;
	bool playersTurn = false;
	bool playerRanBool = false;

	enum battleResult {
		playerWin, playerLose, playerRan, playerMidFight, playerNotInFight
	};
	static int AccountTurns;
	//static data defined in a class
	battleResult GameStart();
	void displayWinner();
	GameState(Player* player, Enemy* enemy,  NightCycle* cycle, LinkedListMoves* moves): player(player), enemy(enemy),  cycle(cycle), moves(moves) {
		this->player = player;
		this->enemy = enemy;
		
		this->cycle = cycle;
		this->moves = moves;
		battleResult::playerNotInFight;

	};;
	//friend void displayDead(Player player);
	void displayDead();
	static void showTurn(int turn);
	void DisplayBattleHistory();
	void setEnemy(Enemy* enemy);
	void setPlayer(Player* player);
	enum Move {
		attack, heavyAttack, run, brace
	};

};
	