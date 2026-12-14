#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){
    char str[1000];
    char substr[100];
    scanf("%s %s",str,substr);
    int len1 = strlen(str);
    int len2 = strlen(substr);

    int order[1000];
    int idx=0;
    for(int i=0;i<=len1-len2;i++){
        int flag=0;
        for(int j=0;j<len2;j++){
            if(str[i+j]!=substr[j]){
                flag =1;
                break;
            }
        }
        if(flag==0){
            order[idx]=i;
            idx++;
        }
    }


    int deorder[1000];
    int deidx=0;
    for(int i=0;i<=len1-len2;i++){
        int flag=0;
        for(int j=0;j<len2;j++){
            if(str[i+len2-1-j]!=substr[j]){
                flag =1;
                break;
            }
        }
        if(flag==0){
            deorder[deidx]=i;
            deidx++;
        }
    }

    if(deidx==0||idx==0){
        printf("no\n");
        return 0;
    }
    
    int distance=-100000;
    for(int i=0;i<idx;i++){
        for(int j=0;j<deidx;j++){
            if(order[i]<=deorder[j]&&deorder[j]-(order[i]+len2)>distance){
                distance=deorder[j]-(order[i]+len2);
            }
        }
    }
    if(distance==-100000){
        printf("no\n");
        return 0;
    }
    printf("%d\n",distance);
    return 0;
}





