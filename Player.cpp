#include "Player.h"
#include "Enemy.h"
float Player::attack(Player* player, Enemy* enemy)
{
	return damage;
}
float Player::attack(Player* player, Enemy* enemy, float Modifier)
{
	return heavyDamage;
}


void Player::takeDamage(float damage)
{
	health = health - damage;
}

void const Player::run(Player* player, GameState* gameState)
{
	health = maxHealth;
	gameState->playerRanBool = true;
	cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
	cout << "----------------------------------------------- Health Fully Restored --------------------------------------------------" << endl;
	cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
}

float Player::brace(Player* player, Enemy* enemy)
{
	srand(static_cast<unsigned int>(time(0)));
	int randomNumber = rand() % 3 + 1;

	switch (randomNumber) {
		case 1: 
		{
			cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
			cout << "-------------------------------------------- You Braced Half the damage ------------------------------------------------" << endl;
			cout << "------------------------------------------------------ + 5 Health ------------------------------------------------------" << endl;
			cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
			player->health += 5;
			float bracedDamage = enemy->damage / 2;
			return bracedDamage;
		
		}
		case 2:
		{
			cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
			cout << "-------------------------------------------- You Braced All the damage -------------------------------------------------" << endl;
			cout << "----------------------------------------------------- + 15 Health ------------------------------------------------------" << endl;
			player->health += 15;
			return 0;
		}
		case 3:
		{
			return enemy->damage;
		}
		default: 
		{
			cout << "Default case" << endl;
			return 0;
		}
			
	}

	
}

GameState::battleResult Player::takeTurn(Player* player, Enemy* enemy, GameState* gameState, NightCycle* cycle, LinkedListMoves* moves)
{
	return GameState::battleResult::playerMidFight;
}

