#ifndef FUNC_SORTING_H
#define FUNC_SORTING_H

#include <stddef.h>

enum Name_Sorting {
    Simplest_sort,
    Exchange_sort,
    Insert_sort,
    Selection_sort,
    Merge_sort
};

enum TypeSort {
    random_filling,
    increasing_filling,
    decreasing_filling,
    FILL_TYPES
};

struct DataSort {
    enum Name_Sorting nameSort;
    enum TypeSort typeSort;
    size_t size;
    double time;
};


extern const char *const NameSort[];
extern const char *const NameFill[];

int* random_array(size_t count,int min,int max, size_t typefill);
void simplest_sort(int *massive, size_t start, size_t count);
void exchange_sort(int *massive, size_t start, size_t count);
void insert_sort(int *massive, size_t start, size_t count);
void selection_sort(int *massive, size_t start, size_t count);
void MergeSort(int *massive, size_t index_array, size_t count);
int isSorted(int *masive, size_t index_array, size_t count);
void sort_table(const struct DataSort **ptr, int n, int key);

#endif
