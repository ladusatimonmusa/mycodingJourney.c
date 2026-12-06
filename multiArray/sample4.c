#include <stdio.h>

int main() {
    int i,j;
    int m1[2][2] = {{2, 3}, {1, 4}};
    int m2[2][2] = {{7, 5}, {6, 2}};

    // Printing m1
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d\t", m1[i][j]);
        }
        printf("\n");
    }

    return 0;
}
