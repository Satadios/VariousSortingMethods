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
        "By Filling Type",
        "By completion time"
    };


    srand(time(NULL));

    size_t count;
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

    const size_t size = sizeof(sort_funcs) / sizeof(sort_funcs[0]);

    printf("Number of elements in an array:\n");
    if (scanf("%zu", &count) != 1 || count <= 0) {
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


    struct DataSort *allsort = calloc(count_selected, sizeof *allsort);
    int *ArrayFill = calloc(count_selected, sizeof *ArrayFill);
    int *selected  = calloc(count_selected, sizeof *selected);

    if (allsort == NULL || selected == NULL || ArrayFill == NULL) {
        printf("Memory error\n");
        free(allsort);
        free(selected);
        free(ArrayFill);
        return 0;
    }

    printf("Sorting Type ( example: 3 5 0 1 2 ) \n");
    for (size_t i = 0; i < size; i++) {
        printf("%zu. %s\n", i, NameSort[i]);
    }


    for (int i = 0; i < count_selected; i++) {
        if (scanf("%d", &selected[i]) != 1 || selected[i] < 0 || selected[i] >= size) {
            printf("Input error\n");
            return 0;
        }
    }
    printf("For your convenience, here are the filters you’ve selected\n");
    for (int i = 0; i < count_selected; i++) {
        printf("%d. %s ", i, NameSort[selected[i]]);
    }

    printf("\nSelect a fill type for each sort\n");
    for (size_t i = 0; i < 3; i++) {
        printf("%zu. %s\n", i, NameFill[i]);
    }

    for (int i = 0; i < count_selected; i++) {
        if (scanf("%d", &ArrayFill[i]) != 1 || ArrayFill[i] < 0 || ArrayFill[i] >= FILL_TYPES) {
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

    int *base[FILL_TYPES] = {NULL};

    int *work = malloc(count * sizeof *work);
    if (work == NULL) {
        printf("Error\n");
        return 0;
    }

    for (int i = 0; i < count_selected; i++) {
        int fill = ArrayFill[i];

        if (base[fill] == NULL) {
            base[fill] = random_array(count, randMin, randMax, fill);
            if (base[fill] == NULL) {
                printf("Error\n");
                for (int j = 0; j < FILL_TYPES; j++) free(base[j]);
                free(work);
                return 0;
            }
        }

        memcpy(work, base[fill], count * sizeof *work);

        clock_t start = clock();
        sort_funcs[selected[i]](work, index_array, sort_count);
        clock_t end = clock();

        allsort[i].nameSort = (enum Name_Sorting)selected[i];
        allsort[i].typeSort = (enum TypeSort)fill;
        allsort[i].size = sort_count;
        allsort[i].time = (double)(end - start) / CLOCKS_PER_SEC;
    }


    printf("%-16s %-12s %-10s %s\n", "Sort", "Fill", "Elements", "Time (sec)");
    for (int i = 0; i < count_selected; i++) {
        printf("%-16s %-12s %-10zu %.6f\n",
               NameSort[allsort[i].nameSort],
               NameFill[allsort[i].typeSort],
               allsort[i].size,
               allsort[i].time);
    }

    int choose_sorting_in_table;

    printf("\nBy which parameter should the table values be sorted? \n");
    for (size_t i = 0; i < 4; i++) {
        printf("%zu. %s\n", i, Favorites[i]);
    }

    if (scanf("%d", &choose_sorting_in_table) != 1 ||
    choose_sorting_in_table < 0 || choose_sorting_in_table > 3) {
        printf("Input error\n");
        choose_sorting_in_table = 0;
    }


    if (choose_sorting_in_table != 0) {
        const struct DataSort **ptr = malloc(count_selected * sizeof *ptr);
        if (ptr == NULL) {
            printf("Memory error\n");
            return 0;
        }

        for (int i = 0; i < count_selected; i++) {
            ptr[i] = &allsort[i];
        }

        sort_table(ptr, count_selected, choose_sorting_in_table);

        printf("\n%-16s %-12s %-10s %s\n", "Sort", "Fill", "Elements", "Time (sec)");
        for (int i = 0; i < count_selected; i++) {
            const struct DataSort *row = ptr[i];
            printf("%-16s %-12s %-10zu %.6f\n",
                   NameSort[row->nameSort],
                   NameFill[row->typeSort],
                   (size_t)row->size,
                   row->time);
        }
        free(ptr);
    }
    for (int j = 0; j < FILL_TYPES; j++) free(base[j]);
    free(work);
    free(ArrayFill);
    free(selected);
    free(allsort);
    return 0;
}