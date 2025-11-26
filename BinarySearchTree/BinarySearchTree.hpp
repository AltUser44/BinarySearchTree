#pragma once
#include "Bid.hpp"
#include <string>
using std::string;

class BinarySearchTree {
private:
    // Node structure
    struct Node {
        Bid bid;
        Node* left;
        Node* right;
        Node(Bid aBid) : bid(aBid), left(nullptr), right(nullptr) {}
    };

    Node* root;

    // Recursive helper functions
    void addNode(Node* node, Bid bid);
    Node* removeNode(Node* node, string bidId);
    void inOrder(Node* node);
    void preOrder(Node* node);
    void postOrder(Node* node);

public:
    // Constructor / Destructor
    BinarySearchTree();
    virtual ~BinarySearchTree();

    // Public API
    void Insert(Bid bid);
    void Remove(string bidId);
    Bid Search(string bidId);
    void InOrder();
    void PreOrder();
    void PostOrder();

    // Utility function to display a single bid
    void PrintBid(Bid bid);
};
