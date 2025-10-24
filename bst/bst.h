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
    void _insert(Node* root, int value);
    void _destroyTree(Node* root);
public:
    Node* root {nullptr};
    ~BTree();
    void insert(int);
};
