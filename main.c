#include <stdio.h>
#include <time.h>
#include <string.h>
#include <stdlib.h>

#include "func_sorting.h"

typedef void (*SortFunc)(int *, size_t, size_t);

int main(void) {

    const char *Favorites[] = {
        "Do not sort",
        "By Name",
        "By completion time"
    };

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
    };



    struct DataSort {
        enum Name_Sorting nameSort;
        enum TypeSort typeSort;
        int size;
        double time;
    };


    srand(time(NULL));

    size_t count;
    size_t typeFill;
    int randMin;
    int randMax;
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

    const char *NameFill[] = {
        "random",
        "increasing",
        "decreasing"
    };

    const size_t size = sizeof(sort_funcs) / sizeof(sort_funcs[0]);

    printf("Number of elements in an array and array filling type:\n");
    printf("0.random filling, 1.increasing fill, 2.decreasing fill \n");
    if (scanf("%zu %zu", &count, &typeFill) != 2 || count == 0 || typeFill > 2) {
        printf("Input error\n");
        return 0;
    }else if (count <= 0) {
        printf("Input error\n");
        return 0;
    }

    printf("Minimum random number:\n");
    if (scanf("%d", &randMin) != 1) {
        printf("Input error\n");
        return 0;
    }

    printf("Maximum random number:\n");
    if (scanf("%d", &randMax) != 1) {
        printf("Input error\n");
        return 0;
    }

    printf("Which element start sorting from:\n");
    if (scanf("%zu", &index_array) != 1) {
        printf("Input error\n");
        return 0;
    }

    printf("The number of elements to be sorted:\n");
    if (scanf("%zu", &sort_count) != 1) {
        printf("Input error\n");
        return 0;
    }

    int count_selected;
    printf("How many sort:\n");
    if (scanf("%d", &count_selected) != 1 || count_selected < 1) {
        printf("Input error\n");
        return 0;
    }

    struct DataSort allsort[count_selected * 4];

    printf("Sorting Type\n");
    for (size_t i = 0; i < size; i++) {
        printf("%zu. %s\n", i, NameSort[i]);
    }
    int selected[count_selected];

    for (int i = 0; i < count_selected; i++) {
        if (scanf("%d", &selected[i]) != 1 || selected[i] < 0 || selected[i] >= size) {
            printf("Input error\n");
            return 0;
        }
    }

    if (randMin > randMax) {
        printf("Error: min is greater than max.\n");
        return 0;
    }

    if (index_array > count || sort_count > count - index_array) {
        printf("Input error\n");
        return 0;
    }

    int *m = random_array(count, randMin, randMax,typeFill);

    if (m == NULL) {
        printf("Error\n");
        return 0;
    }

    if (count < 101) {
        printf("Original array:");
        for (int i = 0; i < count; i++) {
            printf("%d ", m[i]);
        }
    }

    printf("\n\n");


    int *work = (int *)malloc(count * sizeof(int));
    if (work == NULL) {
        printf("Error\n");
        free(m);
        return 0;
    }

    for (size_t i = 0; i < count_selected; i++) {
        memcpy(work, m, count * sizeof(int));

        clock_t start = clock();
        sort_funcs[selected[i]](work, index_array, sort_count);
        clock_t end = clock();

        double t = (double) (end - start) / CLOCKS_PER_SEC;
        /* Dont need because we have Table
        if (count < 101) {
            for (int k = 0; k < count; k++) {
                printf("%d ", work[k]);
            }
        }
        printf("\n\nSorting method: %s", NameSort[selected[i]]);
        printf("\nStatus: %s", isSorted(work, index_array, sort_count) ? "Sorted" : "Not Sorted");
        printf("\nTime: %.6f sec.\n\n", t);


        printf("\n\nSorting method: %s", NameSort[selected[i]]);
        printf("\nStatus: %s", isSorted(work, index_array, sort_count) ? "Sorted" : "Not Sorted");
        printf("\nTime: %.6f sec.\n\n", t);

        */
        allsort[i].nameSort = (enum Name_Sorting)selected[i];
        allsort[i].typeSort = (enum TypeSort)typeFill;
        allsort[i].size = sort_count;
        allsort[i].time = t;
    }

    // итоговая таблица из массива структур
    printf("%-16s %-12s %-10s %s\n", "Sort", "Fill", "Elements", "Time (sec)");
    for (int i = 0; i < count_selected; i++) {
        printf("%-16s %-12s %-10zu %.6f\n",
               NameSort[allsort[i].nameSort],
               NameFill[allsort[i].typeSort],
               allsort[i].size,
               allsort[i].time);
    }
    /*
    int choose_sorting_in_table;

    printf("\nBy which parameter should the table values be sorted? \n");
    for (size_t i = 0; i < 3; i++) {
        printf("%zu. %s\n", i, Favorites[i]);
    }
    if (scanf("%d", &choose_sorting_in_table) != 1) {
        printf("Input error\n");
    }
    */


    free(work);
    free(m);


    return 0;
}