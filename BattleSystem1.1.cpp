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
    cout << "tree made here:" << tree << endl;
    system("Pause");
    Goblin* goblin0 = new Goblin(0);
    Goblin* goblin1 = new Goblin(1);
    Goblin* goblin2 = new Goblin(2);
    Goblin* goblin3 = new Goblin(3);
    Goblin* goblin4 = new Goblin(4);
    Goblin* goblin5 = new Goblin(5);
    

    Node* nodeG0 = new Node(goblin0->data, goblin0);
    tree->root = tree->Insert(0, nodeG0, goblin0);
   
    Node* nodeG1 = new Node(goblin1->data, goblin1);
    tree->root = tree->Insert(1, nodeG1, goblin1);
    
    Node* nodeG2 = new Node(goblin2->data, goblin2);
    tree->root = tree->Insert(2, nodeG2, goblin2);
  
    Node* nodeG3 = new Node(goblin3->data, goblin3);
    tree->root = tree->Insert(3, nodeG3, goblin3);
    
    Node* nodeG4 = new Node(goblin4->data, goblin4);
    tree->root = tree->Insert(4, nodeG4, goblin4);
   
    Node* nodeG5 = new Node(goblin5->data, goblin5);
    tree->root = tree->Insert(5, nodeG5, goblin5);

    system("Pause");







    Dragon* dragon0 = new Dragon(6);
    Dragon* dragon1 = new Dragon(7);
    Dragon* dragon2 = new Dragon(8);
    Dragon* dragon3 = new Dragon(9);
    Dragon* dragon4 = new Dragon(10);
    Dragon* dragon5 = new Dragon(11);

    Node* nodeD0 = new Node(dragon0->data, dragon0);
    tree->root = tree->Insert(6, nodeD0, dragon0);

    Node* nodeD1 = new Node(dragon1->data, dragon1);
    tree->root = tree->Insert(7, nodeD1, dragon1);

    Node* nodeD2 = new Node(dragon2->data, dragon2);
    tree->root = tree->Insert(8, nodeD2, dragon2);

    Node* nodeD3 = new Node(dragon3->data, dragon3);
    tree->root = tree->Insert(9, nodeD3, dragon3);

    Node* nodeD4 = new Node(dragon4->data, dragon4);
    tree->root = tree->Insert(10, nodeD4, dragon4);

    Node* nodeD5 = new Node(dragon5->data, dragon5);
    tree->root = tree->Insert(11, nodeD5, dragon5);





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