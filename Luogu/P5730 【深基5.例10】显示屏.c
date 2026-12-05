#include <stdio.h>

int main(void) {
    int n;
    char s[105];

    scanf("%d", &n);
    scanf("%s", s);

    char g[10][5][4] = {
        // 0
        {"XXX", "X.X", "X.X", "X.X", "XXX"},
        // 1
        {"..X", "..X", "..X", "..X", "..X"},
        // 2
        {"XXX", "..X", "XXX", "X..", "XXX"},
        // 3
        {"XXX", "..X", "XXX", "..X", "XXX"},
        // 4
        {"X.X", "X.X", "XXX", "..X", "..X"},
        // 5
        {"XXX", "X..", "XXX", "..X", "XXX"},
        // 6
        {"XXX", "X..", "XXX", "X.X", "XXX"},
        // 7
        {"XXX", "..X", "..X", "..X", "..X"},
        // 8
        {"XXX", "X.X", "XXX", "X.X", "XXX"},
        // 9
        {"XXX", "X.X", "XXX", "..X", "XXX"}
    };

    for (int row = 0; row < 5; row++) {
        for (int i = 0; i < n; i++) {
            int d = s[i] - '0';       
            printf("%s", g[d][row]);  
            if (i != n - 1) {
                printf(".");         
            }
        }
        printf("\n");
    }
}
