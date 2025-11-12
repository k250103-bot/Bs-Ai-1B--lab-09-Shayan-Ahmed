#include <stdio.h>

int main() {
    int grid[3][4];
    int value = 1;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            grid[i][j] = value++;
        }
    }

    int *ptr = &grid[0][0];
    int *row2 = &grid[1][0];

    printf("%d\n", *ptr);
    printf("%d\n", *(ptr + 4));
    printf("%d\n", *(ptr + 11));

    printf("%d\n", row2[0]);
    printf("%d\n", row2[2]);
    printf("%d\n", row2[-1]);

    for (int *p = &grid[0][0]; p <= &grid[2][3]; p++) {
        if (*p % 3 == 0) {
            printf("%d ", *p);
        }
    }
    printf("\n");

    printf("%d\n", grid[2][3]);

    return 0;
}
