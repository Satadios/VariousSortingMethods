#ifndef FUNC_SORTING_H
#define FUNC_SORTING_H

#include <stddef.h>

int* random_array(size_t count,int min,int max, size_t typefill);
void simplest_sort(int *massive, size_t start, size_t count);
void exchange_sort(int *massive, size_t start, size_t count);
void insert_sort(int *massive, size_t start, size_t count);
void selection_sort(int *massive, size_t start, size_t count);
void MergeSort(int *massive, size_t index_array, size_t count);
int isSorted(int *masive, size_t index_array, size_t count);

#endif
