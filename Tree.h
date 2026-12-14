#pragma once
#include "Node.h"
#include "GameState.h"
class GameState;

//#include "PriorityQueue.h"
class Tree      //store enemies
{
private: 
    Node* rotateLeftOnce(Node* node);
    Node* rotateLeftTwice(Node* node);
    Node* rotateRightOnce(Node* node);
    Node* rotateRightTwice(Node* node);


public:


    Node* root;
    Tree() : root(nullptr) {
    
    };
 
    Node* Search(int key);
    void DisplayInOrder(Node* localRoot);

    int Height(Node* node); 
    Node* Insert(int data, Node* enemy, Enemy* e);

    Node* deleteNode(Node* root, int id);

};

