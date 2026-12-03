#include <stdio.h>

int main(void) {
    int val[3] = {0, 0, 0};
    char left, right;

    while (scanf(" %c:=%c;", &left, &right) == 2) {
        int l = left - 'a';
        if (right >= '0' && right <= '9') {
            val[l] = right - '0';    
        } else {
            val[l] = val[right - 'a']; 
        }
    }

    printf("%d %d %d\n", val[0], val[1], val[2]);
    return 0;
}
