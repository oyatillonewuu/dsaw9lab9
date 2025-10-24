#pragma once

class BTree;

class Node {
public:
    int data;
    Node* left {nullptr};
    Node* right {nullptr};
    Node(int);
    friend class BTree;
};

class BTree {
private:
    void _destroyTree(Node* root);
public:
    Node* root {nullptr};
    ~BTree();
};
