#ifndef COMPLETE_BINARY_TREE_H
#define COMPLETE_BINARY_TREE_H

#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct TNode {
    string value;
    TNode* left;
    TNode* right;
    TNode(const string& v) : value(v), left(nullptr), right(nullptr) {}
};

struct CompleteBinaryTree {
    TNode* root;
    int size;

    CompleteBinaryTree();
    ~CompleteBinaryTree();

    bool insert(const string& value);
    bool search(const string& value) const;
    bool remove(const string& value);
    bool isComplete() const;

    void print() const;
    void printPre() const;
    void printIn() const;
    void printPost() const;
    void clear();

    int getSize() const { return size; }
    vector<string> getElements() const;
    string getElement(int index) const;
};

#endif