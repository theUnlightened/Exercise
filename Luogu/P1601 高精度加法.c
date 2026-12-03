#include <stdio.h>
#include <string.h>

int main() {
    char s[600], t[600];
    int a[600] = {0};
    int b[600] = {0};
    int c[600] = {0};

    scanf("%599s", s);
    scanf("%599s", t);

    int la = strlen(s);
    int lb = strlen(t);

    for (int i = 0; i < la; i++) {
        a[i] = s[la - i - 1] - '0';
    }
    for (int i = 0; i < lb; i++) {
        b[i] = t[lb - i - 1] - '0'; 
    }

    int len = la > lb ? la : lb;
    int carry = 0;

    for (int i = 0; i < len; i++) {
        int sum = a[i] + b[i] + carry;
        c[i] = sum % 10;
        carry = sum / 10;
    }

    if (carry > 0) {
        c[len] = carry;
        len++;
    }

    while (len > 1 && c[len - 1] == 0) {
        len--;
    }

    for (int i = len - 1; i >= 0; i--) {  
        printf("%d", c[i]);
    }
    printf("\n");

    return 0;
}
