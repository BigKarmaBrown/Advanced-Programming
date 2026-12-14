#include "Enemy.h"
#include "Player.h"
#include "GameState.h"
#include "NightCycle.h"
#include "LinkedListMoves.h"
using namespace std;


void Enemy::chargeAttack()
{
	*cycle = *cycle + 1;

	cout << "Enemy charged an attack! " << endl;
	//Altering the objects data as if it was a variable
	// using redefined operators. 
	return;
}

void Enemy::heal()
{
}


void Enemy::taketurn()
{
	srand(static_cast<unsigned int>(time(0)));
	int randomNumber = rand() % 3 + 1;
	randomNumber = randomNumber - 1;

	switch (randomNumber)
	{
	case 0: {
		float damageTemp = attack(damage);
		player->takeDamage(damageTemp);

		battleMove* newMove = new battleMove{
			 gameState->totalTurns + 1, displayName(), "attack",hitting == true ? damage : 0
		};
		Link* link = new Link(newMove);
		moves->Insert(link);
		hitting = false;
		gameState->totalTurns++;
		return;
		break;
	}
		
	case 1: {
		chargeAttack();
		battleMove* newMove = new battleMove{
			 gameState->totalTurns + 1, displayName(), "Charged attack", 0
		};
		Link* link = new Link(newMove);
		moves->Insert(link);
		hitting = false;
		gameState->totalTurns++;
		return;
		break;
	}
	case 2: {
		heal();
		battleMove* newMove = new battleMove{
		 gameState->totalTurns + 1, displayName(), "Healed Enemy", 0
		};
		Link* link = new Link(newMove);
		moves->Insert(link);
		hitting = false;
		gameState->totalTurns++;
		return;
		break;
	}
	default:
		cout << "------------------------------ Enemy Took an invalid turn ---------------------------" << endl;
	}
}

void Enemy::takeDamage(float damage)
{
	
	health = health - damage;
}

void Enemy::displayPicture()
{
	cout << "enemy picture here" << endl;
}
string Enemy::displayName()
{
	return "Enemy got no name";
}
void Enemy::setHealth(float health)
{
	this->health = health;
}

float Enemy::getHealth() const
{
	return health;	
}
void Enemy::setPlayer(Player* player) {
	this->player = player;
}

void Enemy::assignValues(GameState* gameState, NightCycle* cycle, LinkedListMoves* moves) {
	this->cycle = cycle;
	this->gameState = gameState;
	this->moves = moves;
  }
