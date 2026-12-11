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
    int height;
   // battleMove battleMove;
    Node(int data, Enemy* enemy) {
        leftChild = nullptr;
        rightChild = nullptr;
        this->data = data;
        this->enemy = enemy;
        height = 0;
       // this->battleMove = battleMove;
    };
    void Display();
};


