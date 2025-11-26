//============================================================================
// Name        : BinarySearchTree.cpp
// Author      : Kester Nkese
// Version     : 1.0
// Description : Lab 5-2 Binary Search Tree
//============================================================================

#include <iostream>
#include "BinarySearchTree.hpp"

using namespace std;

//==========================
// Constructor / Destructor
//==========================
BinarySearchTree::BinarySearchTree() : root(nullptr) {}

BinarySearchTree::~BinarySearchTree() {
    while (root != nullptr) {
        root = removeNode(root, root->bid.bidId);
    }
}

//==========================
// Public API: Insert
//==========================
void BinarySearchTree::Insert(Bid bid) {
    if (root == nullptr) {
        root = new Node(bid);
    }
    else {
        addNode(root, bid);
    }
}

// Recursive helper to add a node
void BinarySearchTree::addNode(Node* node, Bid bid) {
    if (bid.bidId < node->bid.bidId) {
        if (node->left == nullptr) {
            node->left = new Node(bid);
        }
        else {
            addNode(node->left, bid);
        }
    }
    else {
        if (node->right == nullptr) {
            node->right = new Node(bid);
        }
        else {
            addNode(node->right, bid);
        }
    }
}

//==========================
// Public API: Search
//==========================
Bid BinarySearchTree::Search(string bidId) {
    Node* current = root;
    while (current != nullptr) {
        if (current->bid.bidId == bidId) {
            return current->bid;
        }
        current = (bidId < current->bid.bidId) ? current->left : current->right;
    }
    return Bid(); // Return empty Bid if not found
}

//==========================
// Public API: Remove
//==========================
void BinarySearchTree::Remove(string bidId) {
    root = removeNode(root, bidId);
}

// Recursive remove helper
BinarySearchTree::Node* BinarySearchTree::removeNode(Node* node, string bidId) {
    if (node == nullptr) return node;

    if (bidId < node->bid.bidId) {
        node->left = removeNode(node->left, bidId);
    }
    else if (bidId > node->bid.bidId) {
        node->right = removeNode(node->right, bidId);
    }
    else {
        // Node found
        if (node->left == nullptr && node->right == nullptr) {
            delete node;
            return nullptr;
        }
        else if (node->left == nullptr) {
            Node* temp = node->right;
            delete node;
            return temp;
        }
        else if (node->right == nullptr) {
            Node* temp = node->left;
            delete node;
            return temp;
        }
        else {
            Node* temp = node->right;
            while (temp->left != nullptr) {
                temp = temp->left;
            }
            node->bid = temp->bid;
            node->right = removeNode(node->right, temp->bid.bidId);
        }
    }
    return node;
}

//==========================
// Traversals
//==========================
void BinarySearchTree::InOrder() { inOrder(root); }
void BinarySearchTree::PreOrder() { preOrder(root); }
void BinarySearchTree::PostOrder() { postOrder(root); }

void BinarySearchTree::inOrder(Node* node) {
    if (node != nullptr) {
        inOrder(node->left);
        PrintBid(node->bid);
        inOrder(node->right);
    }
}

void BinarySearchTree::preOrder(Node* node) {
    if (node != nullptr) {
        PrintBid(node->bid);
        preOrder(node->left);
        preOrder(node->right);
    }
}

void BinarySearchTree::postOrder(Node* node) {
    if (node != nullptr) {
        postOrder(node->left);
        postOrder(node->right);
        PrintBid(node->bid);
    }
}

//==========================
// Utility
//==========================
void BinarySearchTree::PrintBid(Bid bid) {
    cout << bid.bidId << ": " << bid.title << " | "
        << bid.amount << " | " << bid.fund << endl;
}
