#include <stdio.h>
#include <stdlib.h>
#include <string.h>
//1.6 sort merge(сортировка слиянием)
void merge_sort(int *a, int *b, int l,int r) {
    if (l < r) {
        int c = (l + r) / 2;
        merge_sort(b, a,l,c);
        merge_sort(b,a,c+1,r);
        int i = l;
        int j = c + 1;
        int k = l;
        while (i <= c && j <= r) {
            if (b[i] < b[j]) {
                a[k++] = b[i++];
            } else {
                a[k++] = b[j++];
            }
        }
        while (i <= c) { a[k++] = b[i++]; }
        while (j <= r) { a[k++] = b[j++]; }

    }
}

void MergeSort(int *a, int n) {
    int *b = (int *)malloc(n * sizeof(int));
    memcpy(b, a,n * sizeof(int));
    merge_sort(a , b,0,n - 1);
    free(b);
}

int main()
{
    int size_massive;
    if (scanf("%d", &size_massive) > 0 && size_massive > 0) {
        int massive[size_massive];

        for (int i = 0; i < size_massive; i++) {
            scanf("%d", &massive[i]);
        }

        MergeSort(massive, size_massive);
        for (int i = 0; i < 9; i++) {
            printf("%d", massive[i]);
        }
    }
    return 0;
}
/*
 * 1 (5) -> 5
 * 2 (1 2) -> 1 2
 * 2 (2 1) -> 1 2
 * 8 (1 2 3 4 5 6 7 8) -> 1 2 3 4 5 6 7 8
 * 8 (8 7 6 5 4 3 2 1) -> 1 2 3 4 5 6 7 8
 *
 * 5 (4 4 4 4 4) -> 4 4 4 4 4
 * 7 (3 1 2 3 1 2 3) -> 1 1 2 2 3 3 3
 *
 * 6 (0 -5 3 -1 -5 10) -> -5 -5 -1 0 3 10
 * 5 (2 1 3 4 5) -> 1 2 3 4 5
 *
 * 5 (1 2 3 4 0) -> 0 1 2 3 4
 *
 */
