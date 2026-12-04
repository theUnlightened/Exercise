#include <stdio.h>
#include <ctype.h>
#include <string.h>

char s_temp[15];   
char text[1000005];      

int main(){
    scanf("%s", s_temp);
    int len_s = strlen(s_temp);

    int c;
    while ((c = getchar()) != '\n' && c != EOF);

    fgets(text, sizeof(text), stdin);
    int len_t = strlen(text);
    if (len_t > 0 && text[len_t-1] == '\n'){
        text[--len_t] = '\0';
    }

    for (int i = 0; i < len_t; i++) {
        text[i] = tolower((unsigned char)text[i]);
    }
    for (int i = 0; i < len_s; i++) {
        s_temp[i] = tolower((unsigned char)s_temp[i]);
    }

    int count = 0, first = -1;
    for (int i = 0; i + len_s <= len_t; i++){
        int ok = 1;
        for (int j = 0; j < len_s; j++){
            if (text[i+j] != s_temp[j]) {
                 ok = 0; 
                 break; 
                }
        }
        if (ok==0) {
            continue;
        }

        if (i > 0 && isalpha((unsigned char)text[i-1])) {
            continue;          
        }
        if (i + len_s < len_t && isalpha((unsigned char)text[i+len_s])){
             continue; 
        }
        if (first == -1) {
            first = i;  
        }
        count++;
    }


    if (count == 0){
        printf("-1\n");
    }
    else{
        printf("%d %d\n", count, first);
    }
    return 0;
}
