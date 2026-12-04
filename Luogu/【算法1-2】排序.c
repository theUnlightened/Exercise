#include<stdio.h>
#include<stdlib.h>

int compare(const void*a,const void*b){
    return(*(int*)a-*(int*)b);
}

int main(){
    int N;
    scanf("%d",&N);
    int a[N];
    for(int i=0;i<N;i++){
        scanf("%d",&a[i]);
    }

    qsort(a,N,sizeof(int),compare);
    
    for(int i=0;i<N;i++){
        printf("%d ",a[i]);
    }
    printf("\n");
}
