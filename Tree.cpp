#include "Tree.h"

Tree::Tree() {
    root = 0;
}

Node* Tree::Find(int key) {
    Node* current = root;
    while (current->data != key) {
        if (key < current->data)
            current = current->leftChild;
        else
            current = current->rightChild;
        if (current == 0)
            return 0;
    }
    return current;
}

void Tree::DisplayInOrder(Node* localRoot) {
    if (localRoot != 0) {
        DisplayInOrder(localRoot->leftChild);
        localRoot->Display();
        DisplayInOrder(localRoot->rightChild);
    }
}
void Tree::rotateLeftOnce(Node*& node) {
    Node* otherNode;
    otherNode = node->leftChild;
    node->leftChild = otherNode->rightChild;
    otherNode->rightChild = node;
    node = otherNode;
}
void Tree::rotateLeftTwice(Node*& node) {
    rotateRightOnce(node->leftChild);
    rotateLeftOnce(node);
}
void Tree::rotateRightTwice(Node*& node) {
    rotateLeftOnce(node->rightChild);
    rotateRightOnce(node);
}
void Tree::rotateRightOnce(Node*& node) {
    Node* otherNode;
    otherNode = node->rightChild;
    node->rightChild = otherNode->leftChild;
    otherNode->leftChild = node;
    node = otherNode;
}
int Tree::Height(Node* node) {
    int left;
    int right;
    if (node == NULL)
        return 0;
    left = Height(node->leftChild);
    right = Height(node->rightChild);
    if (left > right)
        return left + 1;
    else
        return right + 1;
}


void Tree::Insert( int data, Enemy* enemy)
{
    Node* nodeptr = new Node(data, enemy);

    if (root == nullptr) {
        root = nodeptr;
    }
    else {
        Node* current = root;
        // current = root;
        Node* parent;
        while (true) {
            parent = current;
            if (data < current->data) {
                current  = current->leftChild;
                if (current == 0) {
                    parent->leftChild = new Node(data, enemy);
                    return;
                }
            }
            else {
                current = current->rightChild;
                if (current == 0) {
                    parent->rightChild = new Node( data, enemy);
                    return;
                }
            }
        }

    }


}
Node* Tree::deleteNode(Node* root, int id)
{
    if (root == nullptr)
        return nullptr;

    if (id < root->data)
        root->leftChild = deleteNode(root->leftChild, id);

    else if (id > root->data)
        root->rightChild = deleteNode(root->rightChild, id);

    else
    {
        if (root->leftChild == nullptr)
        {
            Node* temp = root->rightChild;
            delete root;
            return temp;
        }
        else if (root->rightChild == nullptr)
        {
            Node* temp = root->leftChild;
            delete root;
            return temp;
        }
    }

    return root;
}
