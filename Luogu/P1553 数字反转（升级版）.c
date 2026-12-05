#include <stdio.h>
#include <string.h>

int main(void) {
    char s[110];
    scanf("%s", s);
    int len = strlen(s);
    int point = -1;
    char op = 0;

    for (int i = 0; i < len; i++) {
        if (s[i] == '.' || s[i] == '/' || s[i] == '%') {
            point = i;
            op = s[i];
            break;
        }
    }

    if (op == 0) {

        char a[110];
        int n = len;
        for (int i = 0; i < n; i++){
            a[i] = s[i];
        }
        while (n > 1 && a[n - 1] == '0'){
            n--;
        }
        for (int i = 0; i < n; i++){
            putchar(a[n - 1 - i]);
        }
        putchar('\n');
    }
    else if (op == '.') {

        char a[110];
        int n = point;
        for (int i = 0; i < n; i++) {
            a[i] = s[i];
        }
        while (n > 1 && a[n - 1] == '0') {
            n--;
        }
        for (int i = 0; i < n; i++) {
            putchar(a[n - 1 - i]);
        }
        
        putchar('.');

        char b[110];
        int m = len - point - 1;
        for (int i = 0; i < m; i++){
            b[i] = s[point + 1 + i];
        }

        int start = 0;
        while (start < m - 1 && b[start] == '0'){
            start++;
        }
        for (int i = 0; i < m - start; i++){
            putchar(b[m - 1 - i]);
        }
        putchar('\n');
    }
    else if (op == '/') {
        char a[110];
        int n = point;
        for (int i = 0; i < n; i++){
            a[i] = s[i];
        }
        while (n > 1 && a[n - 1] == '0') {
            n--;
        }
        for (int i = 0; i < n; i++){
            putchar(a[n - 1 - i]);
        }

        putchar('/');

        char b[110];
        int m = len - point - 1;
        for (int i = 0; i < m; i++){
            b[i] = s[point + 1 + i];
        }
        while (m > 1 && b[m - 1] == '0') {
            m--;
        }
        for (int i = 0; i < m; i++){
            putchar(b[m - 1 - i]);
        }

        putchar('\n');
    }
    else if (op == '%') {
        char a[110];
        int n = point;
        for (int i = 0; i < n; i++){
            a[i] = s[i];
        }
        while (n > 1 && a[n - 1] == '0') {
            n--;
        }
        for (int i = 0; i < n; i++){
            putchar(a[n - 1 - i]);
        }

        putchar('%');
        putchar('\n');
    }

    return 0;
}
