#include<stdio.h>
#include<string.h>

int main(){
    int t;
    scanf("%d",&t);

    char s[t][1000];

    for(int i=0;i<t;i++){
        scanf("%s",s[i]);
    }

    for(int i=0;i<t;i++){
        int len=strlen(s[i]);
        int count=0;

        for(int j=0;j<len/2;j++){
            if(s[i][j]!=s[i][len-1-j]){
                count++;
            }
        }

        if(count==1){
            printf("yes\n");
        }
        else{
            printf("no\n");
        }
    }

    return 0;
}
