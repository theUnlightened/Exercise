#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int cmp(const void* a,const void* b){
    return strcmp((char *)a,(char *)b);
}

int main(){
    int n;
    scanf("%d",&n);
    while(n--){
         char str[5][100]={"\0"};
         int k;
         for(k=0;k<5;k++){
            scanf("%s",str[k]);
         }

        qsort(str,5,sizeof(str[0]),cmp);
        printf("%s\n",str[0]);
    }
}

