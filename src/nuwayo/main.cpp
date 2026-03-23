// main.cpp - Application code. Modify as necessary to generate appropriate output files
#include "indexer.h"
#include <stdio.h>
#include <time.h> 
#include <stdlib.h>

void createTestFile(const char* filename) {
    // Utility for creating a sample file.
    FILE* fp = fopen(filename, "w");
    if (!fp) return;
    fprintf(fp, "\"The African sun is hot.\"? This historical text is very long and complex. 'Short!' Another sentence of medium length here. What is the complexity? Yes, this one is short. Final test sentence.");
    fclose(fp);
}

int main() {
    const char* filename = "test_data.txt";
    clock_t start, end;
    
    printf("Preparing test file: %s\n", filename);
    createTestFile(filename);

    // 1. Initialize Trees
    RedBlackTree rbt; 
    BinarySearchTree bst;

    // 2. Build Indexes and Time Comparison 
    printf("\n--- Building Indexes (Parsing/Insertion) ---\n");

    start = clock();
    parseFileAndBuildTrees(filename, rbt, bst); // Calls RBT_Insert and BST_Insert
    end = clock();
    double time_spent = (double)(end - start) / CLOCKS_PER_SEC;
    printf("Total Indexing Time (RBT+BST): %f seconds.\n", time_spent);

    // 3. Perform Query 
    int result_count = 0;
    int min_len = 3;
    int max_len = 5;
    printf("\nQuerying RBT for sentences length %d to %d words:\n", min_len, max_len);
    
    SentenceData** results = rbt.Query_RangeLength(min_len, max_len, &result_count);

    if (results) {
        printf("Found %d matching sentences. (Verify output details).\n", result_count);
        // TODO: Print sample results here for verification.
        
        // Clean up the temporary array returned by the query function
        free(results);
    } else {
        printf("No sentences found in the range.\n");
    }

    // 4. Cleanup (Destructors handle cleanup)
    printf("\n--- Cleanup ---\n");
    // Destructors for rbt and bst are called automatically here.
    printf("Verification of zero leaks required using Valgrind.\n");

    return 0;
}