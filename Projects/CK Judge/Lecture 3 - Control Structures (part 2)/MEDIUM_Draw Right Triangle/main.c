#include <stdio.h>

int main() {
    int i, j;
    scanf("%d %d", &i, &j);

    if (i == 1) {
        for (int k = j ; k > 0 ; k--) {
            for (int z = 0 ; z < k ; z++) {
                printf("*");
            }
            printf("\n");
        }
    }

    else if (i == 2) {
        for (int k = 1 ; k <= j ; k++) {
            for (int z = 0 ; z < k ; z++) {
                printf("*");
            }
            printf("\n");
        }
    }

    else if (i == 3) {
        for (int k = j ; k > 0 ; k--) {
            for (int s = j ; (s - k) > 0 ; s--) {
                printf(" ");
            }
            for (int z = 0 ; z < k ; z++) {
                printf("*");
            }
            printf("\n");
        }
    }

    else if (i == 4) {
        for (int k = 1 ; k <= j ; k++) {
            for (int s = j ; (s - k) > 0 ; s--) {
                printf(" ");
            }
            for (int z = 0 ; z < k ; z++) {
                printf("*");
            }
            printf("\n");
        }
    }
}