#ifndef FUNC_SORTING_H
#define FUNC_SORTING_H
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int* random_array(size_t count,int min,int max);
void simplest_sort(int *massive, size_t start, size_t count);
void exchange_sort(int *massive, size_t start, size_t count);
void insert_sort(int *massive, size_t start, size_t count);
void selection_sort(int *massive, size_t start, size_t count);
void MergeSort(int *massive, size_t index_array, size_t count);
int isSorted(int *masive, size_t index_array, size_t count);
#endif

//Creating an array with random values within a range
int* random_array(size_t count,int min,int max) {
    if (min > max) { return NULL; }
    int *array = (int *)malloc(count * sizeof(int));

    if (array == NULL) { return NULL; }
    for (int i = 0; i < count; i++) {
        array[i] = rand() % (max - min + 1) + min;
    }
    return array;
}

int isSorted(int *massive, size_t index_array, size_t count) {
    for (int i = index_array; i + 1 < index_array + count; i++) {
        if (massive[i] > massive[i + 1]) {
            return 0;
        }
    }
    return 1;
}
//Sorting Using the Simplest Sorting Method
void simplest_sort(int *massive, size_t index_array, size_t count) {
    if (massive == NULL ||count < 2) { return; }

    for (size_t i = index_array; i + 1 < index_array + count; i++) {
        if (massive[i] > massive[i + 1]) {
            int t_massive = massive[i];
            massive[i] = massive[i + 1];
            massive[i + 1] = t_massive;
            i = index_array - 1;
        }
    }
}

//Sorting Using Exchange Sorting
void exchange_sort(int *massive, size_t index_array, size_t count) {
    if (massive == NULL ||count < 2) { return; }

    for (int forward = index_array; forward < index_array + count; forward++) {
        for (int back = forward; back > index_array && massive[back] < massive[back - 1]; back--) {
                int shablon = massive[back];
                massive[back] = massive[back - 1];
                massive[back - 1] = shablon;
        }
    }
}

//Sorting Using Insertion Sorting
void insert_sort(int *massive, size_t index_array, size_t count) {
    if (massive == NULL ||count < 2) { return; }

    for (int symbol = index_array; symbol < index_array + count; symbol++) {
        int value = massive[symbol];
        int back = symbol - 1;

        while (back >= (int)index_array && massive[back] > value) {
            massive[back + 1] = massive[back];
            back--;
        }
        massive[back + 1] = value;
    }
}

//Sorting Using “Sort by Selection”
void selection_sort(int *massive, size_t index_array, size_t count) {
    if (massive == NULL ||count < 2) { return; }

    while (count > 1) {
        int maxNumber = index_array;
        for (int i = index_array + 1; i < index_array + count; i++) {
            if (massive[i] > massive[maxNumber]) {
                maxNumber = i;
            }
        }
        int blank = massive[index_array + count - 1];
        massive[index_array + count - 1] = massive[maxNumber];
        massive[maxNumber] = blank;
        count--;
    }
}

//Sorting Using Merge Sort
void merge_sort(int *a, int *b, int l,int r) {
    if (l < r) {
        //division into two parts
        int c = (l + r) / 2;
        //recursion with split parts
        merge_sort(b, a,l,c);
        merge_sort(b,a,c+1,r);
        int i = l;
        int j = c + 1;
        int k = l;
        while (i <= c && j <= r) {
            if (b[i] <= b[j]) {
                a[k++] = b[i++];
            } else {
                a[k++] = b[j++];
            }
        }
        //adding tails
        while (i <= c) { a[k++] = b[i++]; }
        while (j <= r) { a[k++] = b[j++]; }

    }
}

void MergeSort(int *massive, size_t index_array, size_t count) {
    if (massive == NULL || count < 2) return;
    int *a = massive + index_array;
    int *b = (int *)malloc(count * sizeof(int));
    if (b == NULL) return;

    memcpy(b, a, count * sizeof(int));
    merge_sort(a, b, 0, (int)count - 1);
    free(b);
}