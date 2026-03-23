// indexer.cpp - Implementation file. Core logic is TODO.
#include "indexer.h"
#include <stdio.h> 
#include <string.h> 
#include <ctype.h>  
#include <stdlib.h> 

// --- 1. CORE DATA CLASS IMPLEMENTATIONS (TODO) ---

SentenceData::SentenceData(int len, char* sentence, char** w, int wCount) {
    // TODO: IMPLEMENT deep copy and allocation for SentenceData
    length = len;
    wordCount = wCount;
 
    // Deep copy fullSentence
    fullSentence = new char[strlen(sentence) + 1];
    strcpy(fullSentence, sentence);
 
    // Deep copy each word string and the pointer array itself
    words = new char*[wCount];
    for (int i = 0; i < wCount; i++) {
        words[i] = new char[strlen(w[i]) + 1];
        strcpy(words[i], w[i]);
    }
}
SentenceData::~SentenceData() {
    // TODO:  IMPLEMENT cleanup for all nested pointers
    // Free each individual word string
    for (int i = 0; i < wordCount; i++) {
        delete[] words[i];
    }
    // Free the words pointer array
    delete[] words;
    // Free the sentence string
    delete[] fullSentence;
}
SentenceCollection::SentenceCollection() {
    // TODO:  IMPLEMENT initialization
    capacity = 8;
    size = 0;
    data = new SentenceData*[capacity];
}
SentenceCollection::~SentenceCollection() {
    // TODO:  IMPLEMENT cleanup for the dynamic array and its contents
    // Delete every stored SentenceData object via its destructor
    for (int i = 0; i < size; i++) {
        delete data[i];
    }
    // Delete the pointer array itself
    delete[] data;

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