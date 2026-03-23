// indexer.h - INterface file. Defines  classes for data management and tree structures.
#pragma once

#include <stdlib.h> // For size_t, malloc/free
#include <iostream> 

// --- CONSTANTS ---
enum Color { RED, BLACK };

// Struct for Query_WordFrequency return type
struct WordFreqPair {
    int length;
    int count;
};

// --- 1. CORE DATA CLASSES ---

class SentenceData {
public:
    int length;       
    char* fullSentence; 
    char** words;       
    int wordCount;      

    // TODO: IMPLEMENT Constructor (deep copy) and Destructor (cleanup)
    SentenceData(int len, char* sentence, char** w, int wCount);
    ~SentenceData();
};

class SentenceCollection {
public:
    SentenceData** data; 
    int size;            
    int capacity;        

    // TODO: IMPLEMENT Constructor, Destructor, and append method
    SentenceCollection();
    ~SentenceCollection();
    void append(SentenceData* data); // Handles array resizing
};

// --- 2. BASE NODE STRUCTURES ---

struct RBTNode {
    int key;                   
    Color color;              
    SentenceCollection* collection; 
    RBTNode *parent, *left, *right;
    
    // TODO: IMPLEMENT Constructor
    RBTNode(int key, RBTNode* sentinel);
};

struct BSTNode {
    int key;                   
    SentenceCollection* collection; 
    BSTNode *left, *right;
    
    // TODO: IMPLEMENT Constructor
    BSTNode(int key);
};

// --- 3. TREE CLASSES ---

class RedBlackTree {
private:
    RBTNode* root;
    RBTNode* sentinel;
    
    // TODO: IMPLEMENT private rotation and fixup methods
    void leftRotate(RBTNode* x);
    void rightRotate(RBTNode* y);
    void insertFixup(RBTNode* z);
    
public:
    // TODO: IMPLEMENT Constructor and Destructor
    RedBlackTree();
    ~RedBlackTree(); 

    void RBT_Insert(SentenceData* data); 
    void cleanupTree(RBTNode* node); // Helper for destructor
    
    // Query functions Task
    SentenceData** Query_RangeLength(int min, int max, int* result_count);
    WordFreqPair* Query_WordFrequency(const char* targetWord, int* result_count);

    RBTNode* getRoot() const { return root; }
    RBTNode* getSentinel() const { return sentinel; }
};

class BinarySearchTree {
private:
    BSTNode* root;

public:
    // TODO: IMPLEMENT Constructor and Destructor
    BinarySearchTree();
    ~BinarySearchTree(); 

    void BST_Insert(SentenceData* data); 
    void cleanupTree(BSTNode* node); // Helper for destructor
    
    BSTNode* getRoot() const { return root; }
};

// --- 4. GLOBAL PARSING FUNCTION  ---
void parseFileAndBuildTrees(const char* filename, RedBlackTree& rbt, BinarySearchTree& bst);