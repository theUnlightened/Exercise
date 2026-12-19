#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int cmp(const void* a ,const void* b){
    return strcmp((const char*) a,(const char *)b);
}

int main(){
    char arr[100][101]={'\0'};
    scanf("%100s",arr[0]);
    int len = strlen(arr[0]);
    for(int i=1;i<len;i++){
        for(int j=0;j<len-i;j++){
            arr[i][j]=arr[0][i+j];
        }
    }
    qsort(arr,len,sizeof(arr[0]),cmp);
    for(int i=0;i<len;i++){
        printf("%s\n",arr[i]);
    }
}
