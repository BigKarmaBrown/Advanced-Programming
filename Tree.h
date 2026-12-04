#pragma once
#include "Node.h"
#include "GameState.h"
class GameState;

//#include "PriorityQueue.h"
class Tree      //store enemies
{
public:


    Node* root;
    Tree();
    Node* Find(int key);
    void DisplayInOrder(Node* localRoot);
    void rotateLeftOnce(Node*& node);
    void rotateLeftTwice(Node*& node);
    void rotateRightOnce(Node*& node);
    void rotateRightTwice(Node*& node);
    int Height(Node* node); // add to diagram ollie
    void Insert(int data, Enemy* enemy);

    Node* deleteNode(Node* root, int id);

};

