#pragma once
#include "Link.h"
//#include "GameState.h"


struct battleMove {
    int turnNum;
    string person;
    string move;
    float damage;

    bool operator>(const battleMove& other) const
    {
        return turnNum > other.turnNum;
    }

};


class LinkedListMoves
{
public:
 //battleMove** data;


    Link* first;
    LinkedListMoves() {
        first = nullptr;
    }
    ~LinkedListMoves();

    bool IsEmpty();
    void Insert(Link* newLink);
    void Display();
    Link* Find(int key);
    Link* Delete(int key);
    int Length();


   // LinkedListMoves<Link> battleHistory;
};
