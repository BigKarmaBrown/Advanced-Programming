using namespace std;
#include <iostream>
#include "Menu.h"
#include "Player.h"
#include "Gamestate.h"
#include "NightCycle.h"
#include "LinkedListMoves.h"
#include "Tree.h"




Tree* tree = new Tree();
int GameState::AccountTurns = 0;
int Player::RunCount = 0;
//A static member declares a variable that there is only one instance of
// which is shared by all objects. 
// It belongs to one class and is initialised outside of the class 
// unless with const.
void seedTree() {
    
    Goblin* goblin0 = new Goblin();
    Goblin* goblin1 = new Goblin();
    Goblin* goblin2 = new Goblin();
    Goblin* goblin3 = new Goblin();
    Goblin* goblin4 = new Goblin();
    Goblin* goblin5 = new Goblin();

    tree->Insert(0, goblin0);
    tree->Insert(1, goblin1);
    tree->Insert(2, goblin2);
    tree->Insert(3, goblin3);
    tree->Insert(4, goblin4);
    tree->Insert(5, goblin5);

    Dragon* dragon0 = new Dragon();
    Dragon* dragon1 = new Dragon();
    Dragon* dragon2 = new Dragon();
    Dragon* dragon3 = new Dragon();
    Dragon* dragon4 = new Dragon();
    Dragon* dragon5 = new Dragon();

    tree->Insert(6, dragon0);
    tree->Insert(7, dragon1);
    tree->Insert(8, dragon2);
    tree->Insert(9, dragon3);
    tree->Insert(10, dragon4);
    tree->Insert(11, dragon5);
}

int main()
{

    Enemy* enemy = NULL;
    Player* player = NULL;
    //A pointer is defined. 
   // Which can only be passed in information of a specified type. e
    NightCycle* cycle = new NightCycle();
    LinkedListMoves* battleHistory = new LinkedListMoves();
    
    seedTree();

    LinkedListMoves* moves = new LinkedListMoves;

    GameState* gameState = new GameState(player, enemy, cycle, moves);
    
   
    
    Menu* menu = new Menu(player, enemy, gameState, cycle, moves, tree);
    menu->StartMenu();



    
}