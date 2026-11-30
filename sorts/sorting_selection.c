#include <stdio.h>
//1.5 selection sort(Выбором)
int main()
{
    int count;
    scanf("%d", &count);

    int massive[count];
    int n = count;
    for(int symbol = 0; symbol < count; symbol++){
        scanf("%d", &massive[symbol]);
    }
    int blank;
    while(count != 0){
        int maxNumber = 0;
        for(int i =1 ; i < count; i++){
            if(massive[i] > massive[maxNumber]){
                maxNumber=i;
            }
        }
        blank = massive[count-1];
        massive[count-1] = massive[maxNumber];
        massive[maxNumber] = blank;
        count--;
    }
    for(int symbol = 0; symbol < n; symbol++){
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
