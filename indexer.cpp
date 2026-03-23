// indexer.cpp - Implementation file. Core logic is TODO.
#include "indexer.h"
#include <stdio.h> 
#include <string.h> 
#include <ctype.h>  
#include <stdlib.h> 

// --- 1. CORE DATA CLASS IMPLEMENTATIONS (TODO) ---

SentenceData::SentenceData(int len, char* sentence, char** w, int wCount) {
    // TODO: IMPLEMENT deep copy and allocation for SentenceData
}
SentenceData::~SentenceData() {
    // TODO:  IMPLEMENT cleanup for all nested pointers
}
SentenceCollection::SentenceCollection() {
    // TODO:  IMPLEMENT initialization
}
SentenceCollection::~SentenceCollection() {
    // TODO:  IMPLEMENT cleanup for the dynamic array and its contents
}
void SentenceCollection::append(SentenceData* data) {
    // TODO:  IMPLEMENT resizing logic and append
}
RBTNode::RBTNode(int key, RBTNode* sentinel) {
    // TODO:  IMPLEMENT node allocation and initialization
}
BSTNode::BSTNode(int key) {
    // TODO:  IMPLEMENT node allocation and initialization
}

// --- 2. RBT AND BST CLASS IMPLEMENTATIONS ---

// Helper to allocate the sentinel node structure
RBTNode* createSentinelNode() {
    // TODO:  IMPLEMENT minimal sentinel initialization (BLACK, self-referential)
    return NULL; 
}

RedBlackTree::RedBlackTree() {
    this->sentinel = createSentinelNode();
    this->root = this->sentinel;
}
RedBlackTree::~RedBlackTree() {
    // TODO:  IMPLEMENT call to cleanupTree
}
void RedBlackTree::RBT_Insert(SentenceData* data) {
    // TODO:  IMPLEMENT full RBT insertion logic
}
void RedBlackTree::cleanupTree(RBTNode* node) {
    // TODO:  IMPLEMENT recursive cleanup
}

BinarySearchTree::BinarySearchTree() : root(NULL) {}
BinarySearchTree::~BinarySearchTree() {
    // TODO:  IMPLEMENT call to cleanupTree
}
void BinarySearchTree::BST_Insert(SentenceData* data) {
    // TODO:  IMPLEMENT standard BST insertion logic
}
void BinarySearchTree::cleanupTree(BSTNode* node) {
    // TODO:  IMPLEMENT recursive cleanup
}

// --- 3. GLOBAL PARSING IMPLEMENTATION (TODO) ---

void parseFileAndBuildTrees(const char* filename, RedBlackTree& rbt, BinarySearchTree& bst) {
    // TODO:  IMPLEMENT file reading, tokenization, normalization, 
    // sentence data creation, and calling rbt.RBT_Insert() and bst.BST_Insert().
}

// --- 4. QUERY IMPLEMENTATION (TODO) ---

SentenceData** RedBlackTree::Query_RangeLength(int min, int max, int* result_count) {
    // TODO:  IMPLEMENT efficient partial in-order traversal.
    return NULL; 
}

WordFreqPair* RedBlackTree::Query_WordFrequency(const char* targetWord, int* result_count) {
    // TODO:  IMPLEMENT full tree traversal and frequency aggregation.
    return NULL; 
}