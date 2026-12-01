#include <stdio.h>
// 1.3 Exchange Sorting(Обменная сортировка)
int main()
{
    int size_massive;
    if (scanf("%d", &size_massive) > 0 && size_massive > 0) {
        int massive[size_massive];

        for (int i = 0; i < size_massive; i++) {
            scanf("%d", &massive[i]);
        }

        for (int forward = 1;forward < size_massive;forward++) {
            for(int back = forward;back > 0;back--){
                if (massive[back] < massive[back - 1]) {
                    int shablon = massive[back];
                    massive[back] = massive[back - 1];
                    massive[back - 1] = shablon;
                }
            }
        }

        for (int i = 0; i < size_massive; i++) {
            printf("%d ", massive[i]);
        }
        printf("\n");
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
