#include <stdio.h>

int main() {
    char a[6][10] = {
        "--**-**--",
        "-*--*--*-",
        "-*-----*-",
        "--*---*--",
        "---*-*---",
        "----*----"
    };

    int x, y, w, h;
    scanf("%d %d %d %d", &x, &y, &w, &h);

    if (x < 1 || x > 9 || y < 1 || y > 6 ||
        w < 1 || w > 9 || h < 1 || h > 6 ||
        x + w > 10 || y + h > 7) {
        printf("Input Error\n");
        return 0;
    }

    for (int j = y - 1; j < y - 1 + h; j++) {
        for (int i = x - 1; i < x - 1 + w; i++) {
            printf("%c", a[j][i]);
        }
        printf("\n");
    }

    return 0;
}
