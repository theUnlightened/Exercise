#include <stdio.h>

int main() {
    int n;
    long long w;

    scanf("%d %lld", &n, &w);

    while (n--) {
        long long v, s;
        scanf("%lld %lld", &v, &s);

        if (v <= w * s) {
            printf("Yes\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
