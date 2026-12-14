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
static void seedTree() {
 
    Goblin* goblin0 = new Goblin(0);
    Goblin* goblin1 = new Goblin(1);
    Goblin* goblin2 = new Goblin(2);
    Goblin* goblin3 = new Goblin(3);
    Goblin* goblin4 = new Goblin(4);
    Goblin* goblin5 = new Goblin(5);
    

    tree->root = tree->Insert(0, tree->root, goblin0);
    tree->root = tree->Insert(1, tree->root, goblin1);
    tree->root = tree->Insert(2, tree->root, goblin2);
    tree->root = tree->Insert(3, tree->root, goblin3);
    tree->root = tree->Insert(4, tree->root, goblin4);
    tree->root = tree->Insert(5, tree->root, goblin5);


    Dragon* dragon0 = new Dragon(6);
    Dragon* dragon1 = new Dragon(7);
    Dragon* dragon2 = new Dragon(8);
    Dragon* dragon3 = new Dragon(9);
    Dragon* dragon4 = new Dragon(10);
    Dragon* dragon5 = new Dragon(11);


    tree->root = tree->Insert(6, tree->root, dragon0);
    tree->root = tree->Insert(7, tree->root, dragon1);
    tree->root = tree->Insert(8, tree->root, dragon2);
    tree->root = tree->Insert(9, tree->root, dragon3);
    tree->root = tree->Insert(10, tree->root, dragon4);
    tree->root = tree->Insert(11, tree->root, dragon5);


    cout << "tree item found:" << tree->Search(0) << endl;;
    cout << "tree item found:" << tree->Search(1) << endl;;
    cout << "tree item found:" << tree->Search(2) << endl;;
    cout << "tree item found:" << tree->Search(3) << endl;;
    cout << "tree item found:" << tree->Search(8) << endl;;
    cout << "tree item found:" << tree->Search(11) << endl;;
    system("Pause");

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