#pragma once
using namespace std;
#include "Player.h"
#include "Barbarian.h"
#include "Wizard.h"
#include "Archer.h"
#include "Enemy.h"
#include "Dragon.h"
#include "Goblin.h"
#include "GameState.h"
#include "NightCycle.h"
#include "Tree.h"


class Menu
{
private:
	Player* player;
	Enemy* enemy;
	GameState* gameState;
	NightCycle* cycle;
	LinkedListMoves* moves;
	
public:
	Tree* tree;
	

	Menu(Player* player, Enemy* enemy, GameState* gameState, NightCycle* cycle, LinkedListMoves* moves, Tree* tree) : player(player), enemy(enemy), gameState(gameState), cycle(cycle), moves(moves), tree(tree)
	{
		this->player = player;
		this->enemy = enemy;
		this->gameState = gameState;
		this->cycle = cycle;
		this->moves = moves;
		this->tree = tree;
	}

	Tree* getTree();
	void StartMenu();
	void characterSelection();
	void chooseOpponent();
	void setTree(Tree* tree);
};
