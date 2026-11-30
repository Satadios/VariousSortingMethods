#include <stdio.h>
//1.4 sorting inserts(Сортировка вставками)
int main()
{
    int back;
    int value;

    int count;
    scanf("%d", &count);

    int massive[count];
    for(int symbol = 0; symbol < count; symbol++){
        scanf("%d", &massive[symbol]);
    }

    for(int symbol = 1; symbol < count; symbol++){
        value = massive[symbol];
        back = symbol - 1;

        while(back >= 0 && massive[back] > value){
            massive[back + 1] = massive[back];
            back--;
        }
        massive[back + 1] = value;
    }

    for(int symbol = 0; symbol < count; symbol++){
        printf("%d ", massive[symbol]);
    }
    printf("\n");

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
