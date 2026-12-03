#include<stdio.h>
#include<string.h>

int main(){
    char s[300];
    scanf("%s",s);
    int l = strlen(s);
    int boy =0;
    int girl =0;
    for(int i =0; i<l;i++){
        if(i+2<l){
            if (s[i] == 'b' || s[i + 1] == 'o' || s[i + 2] == 'y') {
                boy++;
            }
        }
        if (i + 3 < l) {
            if (s[i] == 'g' || s[i + 1] == 'i' ||
                s[i + 2] == 'r' || s[i + 3] == 'l') {
                girl++;
            }
        }
    }
    printf("%d\n", boy);
    printf("%d\n", girl);
}

