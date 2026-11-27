#pragma once
#include <iostream>
#include "GameState.h"
using namespace std;
class Enemy;
class Node {
protected: 

public:
    Node* leftChild;
    Node* rightChild;
    int data;
    Enemy* enemy;
   // battleMove battleMove;
    Node( int data, Enemy* enemy) {
        leftChild = nullptr;
        rightChild = nullptr;
        this->data = data;
        this->enemy = enemy;
       // this->battleMove = battleMove;
    };
    void Display();
};


