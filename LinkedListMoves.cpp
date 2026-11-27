#include "LinkedListMoves.h"


LinkedListMoves::LinkedListMoves() {

    first = nullptr;
}

LinkedListMoves::~LinkedListMoves() {

}

bool LinkedListMoves::IsEmpty() {
    return (first == nullptr);
}

void LinkedListMoves::Insert(Link* newLink) {
    newLink->next = first;
    first = newLink;
}

void LinkedListMoves::Display() {
    Link* current = first;
    while (current != nullptr) {
        current->Display();
        current = current->next;
    }
}

Link* LinkedListMoves::Find(int key) {
    Link* current = first;

    while (current != nullptr && current->data->turnNum != key) {
        current = current->next;


    }
    return current;
}

Link* LinkedListMoves::Delete(int key) {
    Link* current = first;
    Link* previous = first;

    while (current != nullptr && current->data->turnNum != key) {
        previous = current;
        current = current->next;
    }


    if (current == nullptr) {
        return nullptr;
    }


    if (current == first) {
        first = first->next;
    }

    else {
        previous->next = current->next;
    }

    return current;
}

int LinkedListMoves::Length()
{
    int count = 0;
    Link* current = first;
    while (current != NULL)
    {
        count++;
        current = current->next;
    }
    return count;
}
