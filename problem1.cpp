#include <iostream>
#include "btree/btree.h"
#include "problem1.h"
using namespace std;


void preorder(Node* root) {
    if (root == nullptr) return; 
    cout << " " << root->data;
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node* root) {
    if (root == nullptr) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void levelOrder(Node* root) {
    if (root == nullptr) return;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        Node* front = q.front();
        q.pop();
        cout << front->data << " ";
        if (front->left) {
            q.push(front->left);
        }
        if (front->right) {
            q.push(front->right);
        }
    }
}

int main(void) {
    BTree btree;
    btree.root = new Node(1);
    btree.root->left = new Node(5);
    btree.root->right = new Node(8);
    btree.root->left->left = new Node(4);
    btree.root->left->right = new Node(7);
    btree.root->right->left = new Node(90);
    cout << "Preorder: ";
    preorder(btree.root);
    cout << endl;
    cout << "Postorder: ";
    postorder(btree.root);
    cout << endl;
    cout << "Inorder: ";
    inorder(btree.root);
    cout << endl;
    cout << "Level order: ";
    levelOrder(btree.root);
    cout << endl;
    return 0;
}
