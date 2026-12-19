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
        int size;
        double time;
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

    struct DataSort allsort[count_selected];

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

    printf("For your convenience, here are the filters you’ve selected\n");
    for (int i = 0; i < count_selected; i++) {
        printf("%d. %s ", i, NameSort[selected[i]]);
    }

    printf("\nSelect a fill type for each sort\n");
    for (size_t i = 0; i < 3; i++) {
        printf("%zu. %s\n", i, NameFill[i]);
    }
    int ArrayFill[count_selected];
    for (int i = 0; i < count_selected; i++) {
        if (scanf("%d", &ArrayFill[i]) != 1 || ArrayFill[i] < 0) {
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

    if (scanf("%d", &choose_sorting_in_table) != 1) {
        printf("Input error\n");
    }


    if (choose_sorting_in_table != 0) {
        const struct DataSort *ptr[count_selected];
        for (int i = 0; i < count_selected; i++) {
            ptr[i] = &allsort[i];
        }

        for (int i = 0; i < count_selected - 1; i++) {
            for (int j = 0; j < count_selected - 1 - i; j++) {
                const struct DataSort *a = ptr[j];
                const struct DataSort *b = ptr[j + 1];
                int need_swap;

                switch (choose_sorting_in_table) {
                    case 1:
                        need_swap = strcmp(NameSort[a->nameSort], NameSort[b->nameSort]) > 0;
                        break;
                    case 2:
                        need_swap = strcmp(NameFill[a->typeSort], NameFill[b->typeSort]) > 0;
                        break;
                    default:
                        need_swap = a->time > b->time;
                        break;

                }

                if (need_swap) {
                    ptr[j] = b;
                    ptr[j + 1] = a;
                }
            }
        }

        printf("\n%-16s %-12s %-10s %s\n", "Sort", "Fill", "Elements", "Time (sec)");
        for (int i = 0; i < count_selected; i++) {
            const struct DataSort *row = ptr[i];
            printf("%-16s %-12s %-10zu %.6f\n",
                   NameSort[row->nameSort],
                   NameFill[row->typeSort],
                   (size_t)row->size,
                   row->time);
        }
    }


    /*
    // итоговая таблица из массива структур
    printf("%-16s %-12s %-10s %s\n", "Sort", "Fill", "Elements", "Time (sec)");
    for (int i = 0; i < count_selected; i++) {
        printf("%-16s %-12s %-10zu %.6f\n",
               NameSort[allsort[i].nameSort],
               NameFill[allsort[i].typeSort],
               allsort[i].size,
               allsort[i].time);
    }
    */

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

    return 0;
}