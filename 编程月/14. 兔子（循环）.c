#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    long long a = 1, b = 1, c = 1;  
    for (int i = 3; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    printf("%lld\n", c);
    return 0;
}
