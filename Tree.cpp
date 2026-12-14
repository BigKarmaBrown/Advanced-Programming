#include "Tree.h"



Node* Tree::Search(int key) 
{
    Node* current = root;

    while (current != nullptr)
    {
        if (current->data == key)
        {
            return current;
        }

        if (key < current->data)
        {
            current = current->leftChild;
        }
        else
        {
            current = current->rightChild;
        }
    }

    cout << "not found node" << endl;
    return nullptr;


}


void Tree::DisplayInOrder(Node* localRoot) {
    if (localRoot != 0) {
        DisplayInOrder(localRoot->leftChild);
        localRoot->Display();
        DisplayInOrder(localRoot->rightChild);
    }
}
Node* Tree::rotateLeftOnce(Node* node) {
    Node* otherNode;
    otherNode = node->rightChild;
    node->rightChild = otherNode->leftChild;
    otherNode->leftChild = node;
    node = otherNode;
    return node;
}
Node* Tree::rotateLeftTwice(Node* node) {
    
    node->leftChild = rotateLeftOnce(node->leftChild);
    return rotateRightOnce(node);
}
Node* Tree::rotateRightTwice(Node* node) {
    node->rightChild = rotateRightOnce(node->rightChild);
    return rotateLeftOnce(node);
}

Node* Tree::rotateRightOnce(Node* node) {
    Node* otherNode;
    otherNode = node->leftChild;
    node->leftChild = otherNode->rightChild;
    otherNode->rightChild = node;
    node = otherNode;
    return node;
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


Node* Tree::Insert(int x, Node* t, Enemy* e)
{   
   
    if (t == nullptr) {
        t = new Node(x, e); 
        return t;
    }
    else if (x < t->data)
    {
        t->leftChild = Insert(x, t->leftChild, e);
        if (Height(t->leftChild) - Height(t->rightChild) == 2)
        {
            if (x < t->leftChild->data)
                t = rotateRightOnce(t);
            else
                t = rotateRightTwice(t);
        }
    }
    else if (x > t->data)
    {
        t->rightChild = Insert(x, t->rightChild, e);
        if (Height(t->rightChild) - Height(t->leftChild) == 2)
        {
            if (x > t->rightChild->data)
                t = rotateLeftOnce(t);
            else
                t = rotateLeftTwice(t);
        }
    }

    t->height = max(Height(t->leftChild), Height(t->rightChild)) + 1;
    return t;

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
