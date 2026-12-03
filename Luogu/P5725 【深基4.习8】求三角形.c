#include <stdio.h>

int main(void) {
    int t;
    scanf("%d", &t);

    int k = 1;
    for (int i = 1; i <= t; i++) {
        for (int j = 1; j <= t; j++) {
            printf("%02d", k);
            k++;
        }
        printf("\n");
    }

    printf("\n");


    int m = 1;
    for (int i = 1; i <= t; i++) {
        for (int j = 1; j <= t - i; j++) {
            printf("  ");
        }

        for (int j = 1; j <= i; j++) {
            printf("%02d", m);
            m++;
        }

        printf("\n");
    }

    return 0;
}
