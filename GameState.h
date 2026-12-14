#pragma once
#include "Enemy.h"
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
	NightCycle* cycle;
	void displayWinner();
	void displayDead();
	static void showTurn(int turn);
	void DisplayBattleHistory();

public:

	GameState(Player* player, Enemy* enemy,  NightCycle* cycle, LinkedListMoves* moves): player(player), enemy(enemy),  cycle(cycle), moves(moves) {
		this->player = player;
		this->enemy = enemy;
		
		this->cycle = cycle;
		this->moves = moves;
		battleResult::playerNotInFight;

	};;


	Player* player;
	Enemy* enemy;
	int totalTurns = 0;
	bool playersTurn = false;
	bool playerRanBool = false;
	static int AccountTurns;
	//static data defined in a class

	enum Move {
		attack, heavyAttack, run, brace
	};
	enum battleResult {
		playerWin, playerLose, playerRan, playerMidFight, playerNotInFight
	};


	battleResult GameStart();
	void setEnemy(Enemy* enemy);
	void setPlayer(Player* player);



};
	