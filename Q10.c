#include <stdio.h>

int main() {
    int grid[3][4] = {
        {1,  2,  3,  4},
        {5,  6,  7,  8},
        {9, 10, 11, 12}
    };

    int *p = &grid[0][0];
    int *row2 = &grid[1][0];

    printf("1. *(p) = %d\n", *p);
    printf("2. *(p + 5) = %d\n", *(p + 5));
    printf("3. row2[1] = %d\n", row2[1]);
    printf("4. row2[-2] = %d\n", row2[-2]);
    printf("5. row2[3] = %d\n", row2[3]);

    printf("=== Numbers divisible by 3 ===\n");
    for (int *scan = p; scan < p + 12; scan++) {
        if (*scan % 3 == 0)
            printf("%d ", *scan);
    }
    printf("\n");

    int *last = &grid[2][0] + 3;
    printf("Last Element = %d\n", *last);

    return 0;
}
