#include "btree.h"

Node::Node(int value)
    : data{ value }
{}

BTree::~BTree() {
    _destroyTree(root);
}

void BTree::_destroyTree(Node* root) {
    if (root == nullptr) return;
    _destroyTree(root->left);
    _destroyTree(root->right);
    delete root;
}
