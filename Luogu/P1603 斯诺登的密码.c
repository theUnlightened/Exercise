#include <stdio.h>
#include <string.h>
#include <ctype.h>

int deg(int n){
    int d=0;
    while(n>0){
        d++;
        n/=10;
    }
    return d;
}

int get_num(char *w){
    if (strcmp(w, "zero") == 0) return 0;
    if (strcmp(w, "one") == 0) return 1;
    if (strcmp(w, "two") == 0) return 2;
    if (strcmp(w, "three") == 0) return 3;
    if (strcmp(w, "four") == 0) return 4;
    if (strcmp(w, "five") == 0) return 5;
    if (strcmp(w, "six") == 0) return 6;
    if (strcmp(w, "seven") == 0) return 7;
    if (strcmp(w, "eight") == 0) return 8;
    if (strcmp(w, "nine") == 0) return 9;
    if (strcmp(w, "ten") == 0) return 10;
    if (strcmp(w, "eleven") == 0) return 11;
    if (strcmp(w, "twelve") == 0) return 12;
    if (strcmp(w, "thirteen") == 0) return 13;
    if (strcmp(w, "fourteen") == 0) return 14;
    if (strcmp(w, "fifteen") == 0) return 15;
    if (strcmp(w, "sixteen") == 0) return 16;
    if (strcmp(w, "seventeen") == 0) return 17;
    if (strcmp(w, "eighteen") == 0) return 18;
    if (strcmp(w, "nineteen") == 0) return 19;
    if (strcmp(w, "twenty") == 0) return 20;

    if (strcmp(w, "a") == 0) return 1;
    if (strcmp(w, "both") == 0) return 2;
    if (strcmp(w, "another") == 0) return 1;
    if (strcmp(w, "first") == 0) return 1;
    if (strcmp(w, "second") == 0) return 2;
    if (strcmp(w, "third") == 0) return 3;

    return -1;
}
int main(void) {
    char s[10000];
    fgets(s,sizeof(s),stdin);
    char word[500];
    int len = 0;
    int num[100];
    int idx = 0;
    
    char *token = strtok(s," ");
    while (token != NULL) {
        for (int i = 0; token[i] != '\0'; i++) {
            token[i] = tolower((unsigned char)token[i]);
        }

        int temp = get_num(token);

        if (temp != -1) {
            num[idx] = (temp * temp) % 100;
            idx++;
        }
        token = strtok(NULL, " ");
    }


    if(idx==0){
        printf("0\n");
        return 0;
    }

    for(int i = 0; i < idx; i++){
        for(int j = i + 1; j < idx; j++){
            if(num[i] > num[j]){
                int temp = num[i];
                num[i] = num[j];
                num[j] = temp;
            }
        }
    }
    
    int started = 0;
    for (int i = 0; i < idx; i++) {
        if (started==0) {
            if (num[i] == 0) {
                continue;  
            }

            printf("%d", num[i]);
            started = 1;
        } else {
            printf("%02d", num[i]);
        }
    }

    if (started==0) {
        printf("0");
    }
    printf("\n");
    return 0;
}
