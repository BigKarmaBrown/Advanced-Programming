#include "Archer.h"



Archer::~Archer()
{
}
float Archer::attack(Player* player, Enemy* enemy) {
	srand(static_cast<unsigned int>(time(0)));
	int randomNumber = rand() % 5 + 1;
	if (randomNumber == 1)
	{
		damage = player->damage;
		enemy->takeDamage(player, damage);
		cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
		cout << "-------------------------------------------------- Attack Hit For " << damage << " ---------------------------------------------------- " << endl;
		cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
		return damage;
	}
	if (randomNumber == 2)
	{
		damage = player->damage;
		enemy->takeDamage(player, damage);
		hitting = true;
		cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
		cout << "-------------------------------------------------- Attack Hit For " << damage << " ------------------------------------------------------- " << endl;
		cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
		heavyAttackedUsed = false;

		return damage;
	}
	else
	{
		cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
		cout << "-------------------------------------------------- Attack Missed -------------------------------------------------------" << endl;
		cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
		return 0;
	}
}
float Archer::attack(Player* player, Enemy* enemy, float Modifier)
{
	srand(static_cast<unsigned int>(time(0)));
	int randomNumber = rand() % 2 + 1;
	if (heavyAttackedUsed == true) {
		cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
		cout << "---------------------------------------------- Heavy Attack On Cooldown ------------------------------------------------" << endl;
		cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
		return 0;
	}
	if (randomNumber == 1)
	{
		float damageTotal = player->damage * Modifier;
		enemy->takeDamage(player, damageTotal);
		heavyAttackedUsed = true;
		cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
		cout << "-------------------------------------------------- Attack Hit For " << damageTotal << " ------------------------------------------------------- " << endl;
		cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
		return damageTotal;
	}
	else
	{
		cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
		cout << "-------------------------------------------------- Attack Missed -------------------------------------------------------" << endl;
		cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
		return false;
	}
}
GameState::battleResult  Archer::run(Player* player, GameState* gameState) {
	cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
	cout << "------------------------------------------------ Archer Ran from Fight -------------------------------------------------" << endl;
	cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
	heavyAttackedUsed = false;
	health = maxHealth;
	gameState->playerRan;
	
	return GameState::battleResult::playerRan;
}
GameState::battleResult Archer::takeTurn(Player* player, Enemy* enemy, GameState* gameState, NightCycle* cycle, LinkedListMoves* moves) {
	while (true){

	string input;
	cout << "-------------------------------------------------------- Players Stats -------------------------------------------------" << endl;
	cout << "Health: " << player->health << endl;
	cout << "Damage: " << player->damage << endl;
	cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
	cout << "1: Attack" << endl;
	cout << "2: Heavy Attack" << endl;
	cout << "3: Brace" << endl;
	cout << "4: Run" << endl;

	cin >> input;

	if (input == "1" || input == "Attack" || input == "1: Attack" || input == "attack")
	{
		attack(player, enemy);
		battleMove* newMove = new battleMove{
			 gameState->totalTurns + 1,"Archer", "Attack",
			 hitting == true ? damage : 0
		};
		Link* link = new Link(newMove);
		moves->Insert(link);

		//moves->battleHistory->Insert(newMove);
		//moves->Insert(*newMove, newMove->turnNum);
		hitting = false;
		gameState->totalTurns++;
		return GameState::battleResult::playerMidFight;
	}
	else if (input == "2" || input == "Heavy" || input == "2: Heavy Attack" || input == "H")
	{
		float damage = attack(player, enemy, 2);
		battleMove* newMove = new battleMove{
		 gameState->totalTurns + 1,"Archer", "Heavy Attack",
		 hitting == true ? damage : 0
		};
		Link* link = new Link(newMove);
		moves->Insert(link);
		//moves->battleHistory->Insert(newMove);
		//moves->Insert(*newMove, newMove->turnNum);
		hitting = false;
		gameState->totalTurns++;
		return GameState::battleResult::playerMidFight;
	}
	else if (input == "3" || input == "Brace" || input == "3: Brace" || input == "brace")
	{
		brace(player, enemy);
		battleMove* newMove = new battleMove{
		 gameState->totalTurns + 1,"Archer", "Brace",0
		};
		Link* link = new Link(newMove);
		moves->Insert(link);
		//moves->battleHistory->Insert(newMove);
		gameState->totalTurns++;
		return GameState::battleResult::playerMidFight;
	}
	else if (input == "4" || input == "Run" || input == "run" || input == "4: Run")
	{
		run(player, gameState);
		//cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
		//cout << "-------------------------------------------------- Archer ran from the fight -------------------------------------------" << endl;
		//cout << "------------------------------------------------------------------------------------------------------------------------" << endl;
		system("Pause");
		moves->~LinkedListMoves();
		//moves->battleHistory->			NEED TO ADD A DELTE

		return GameState::battleResult::playerRan;
	}
	else {
		cout << "Invalid Input, Please try again!" << endl;
		cin.clear();
		system("Pause");
		system("CLS");
	}
}
}