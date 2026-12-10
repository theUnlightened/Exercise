#include<stdio.h>
#include<string.h>

int main(){
    char s[400];

    fgets(s,sizeof(s),stdin);
    char *s1 = strtok(s," \n");
    char *s2 = strtok(NULL," \n");

    int len1 = strlen(s1);
    int len2 = strlen(s2);

    int idx=0;
    int min = 10000;
    int max =0;
    int test1=0;
    int test2=0;
    while(idx+len2<=len1){
        int matchf = 0;
        for(int i = len2-1;i>=0;i--){
            if(s1[idx+len2-i-1]!=s2[i]){
                matchf = 1;
                break;
            }
        }
        if(matchf==0&&idx>max){
            max = idx;
            test1=1;
        }
        
        int matchz = 0;
        for(int i = len2-1;i>=0;i--){
            if(s1[idx+i]!=s2[i]){
                matchz = 1;
                break;
            }
        }
        if(matchz==0&&idx<min){
            min = idx;
            test2=1;
        }
        idx++;
    }

    if(test1==0||test2==0||min<max){
        printf("no\n");
    }
    else{
        printf("%d\n",max-min-len2);
    }
}
