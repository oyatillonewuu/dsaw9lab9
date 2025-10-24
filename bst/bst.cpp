#include "bst.h"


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

void BTree::_insert(Node* root, int value) {
    // One of the worst implementations
    if (root->data < value) {
        if (root->left == nullptr) {
            root->left = new Node(value);
        } else {
            _insert(root->left, value);
        }
    }
    else {
        if (root->right == nullptr) {
            root->right = new Node(value);
        } else {
            _insert(root->right, value);
        }
    }
}

void BTree::insert(int value) {
    if (root == nullptr) {
        root = new Node(value);
        return;
    }
    _insert(root, value);
}
