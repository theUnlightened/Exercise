#include <stdio.h>

int main() {
    int a, n;

    while (scanf("%d %d", &a, &n) == 2) {
        int res[120];
        int len = 0;
        int carry = 0;

        for (int i = 0; i < n; i++) {
            int sum = a * (n - i) + carry;
            res[len++] = sum % 10;
            carry = sum / 10;
        }

        while (carry > 0) {
            res[len++] = carry % 10;
            carry /= 10;
        }

        for (int i = len - 1; i >= 0; i--) {
            printf("%d", res[i]);
        }
        printf("\n");
    }

    return 0;
}
