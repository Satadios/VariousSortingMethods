#include <stdio.h>
#include <time.h>
#include <string.h>
#include <stdlib.h>

#include "func_sorting.h"

typedef void (*SortFunc)(int *, size_t, size_t);

int main(void) {
    srand(time(NULL));

    size_t count;
    int randMin;
    int randMax;
    int choose;
    size_t index_array;
    size_t sort_count;

    const SortFunc sort_funcs[] = {
        simplest_sort,
        exchange_sort,
        insert_sort,
        selection_sort,
        MergeSort
    };

    const char *NameSort[] = {
        "Simplest sort",
        "Exchange sort",
        "Insert sort",
        "Selection sort",
        "MergeSort"
    };

    const size_t size = sizeof(sort_funcs) / sizeof(sort_funcs[0]);

    printf("Number of elements in an array:\n");
    if (scanf("%zu", &count) != 1) {
        printf("Input error!\n");
        return 0;
    }else if (count <= 0) {
        printf("Input error!\n");
        return 0;
    }

    printf("Minimum random number:\n");
    if (scanf("%d", &randMin) != 1) {
        printf("Input error!\n");
        return 0;
    }

    printf("Maximum random number:\n");
    if (scanf("%d", &randMax) != 1) {
        printf("Input error!\n");
        return 0;
    }

    printf("Sorting Type\n");
    for (size_t i = 0; i < size; i++) {
        printf("%zu. %s\n", i, NameSort[i]);
    }

    if (scanf("%d", &choose) != 1) {
        printf("Input error!\n");
        return 0;
    }

    printf("Which element start sorting from:\n");
    if (scanf("%zu", &index_array) != 1) {
        printf("Input error!\n");
        return 0;
    }

    printf("The number of elements to be sorted:\n");
    if (scanf("%zu", &sort_count) != 1) {
        printf("Input error!\n");
        return 0;
    }

    if (randMin > randMax) {
        printf("Error: min is greater than max.\n");
        return 0;
    }
    
    if (choose < 0 || (size_t)choose >= size) {
        printf("Input error!\n");
        return 0;
    }

    if (index_array > count || sort_count > count - index_array) {
        printf("Input error!\n");
        return 0;
    }

    int *m = random_array(count, randMin, randMax);

    if (m == NULL) {
        printf("Error!\n");
        return 0;
    }

    for (int i = 0; i < count; i++) {
        printf("%d ", m[i]);
    }

    printf("\n");

    clock_t start = clock();
    sort_funcs[choose](m, index_array, sort_count);
    clock_t end = clock();
    double t = (double) (end - start) / CLOCKS_PER_SEC;

    for (int i = 0; i < count; i++) {
        printf("%d ", m[i]);
    }
    printf("\nStatus: %s\n", is_sorted(m + index_array, sort_count) ? "OK (sorted)" : "FAILED");
    printf("Duration: %.6f sec.\n\n", t);
    free(m);
    return 0;
}
