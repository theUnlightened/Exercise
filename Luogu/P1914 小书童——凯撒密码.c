#include <stdio.h>
#include <ctype.h>

int main(){
    int n;
    scanf("%d",&n);
    getchar();
    char s[105];
    fgets(s,sizeof(s),stdin);

    for(int i = 0;s[i]!='\0';i++){
        if(s[i] >= 'A' && s[i] <= 'Z'){
            int m = (s[i] - 'A' + n) % 26;
            s[i] = (char)('A' + m);
        }
        else if(s[i] >= 'a' && s[i] <= 'z'){
            int m = (s[i] - 'a' + n) % 26;
            s[i] = (char)('a' + m);
        }
    }
    printf("%s\n",s);
}
