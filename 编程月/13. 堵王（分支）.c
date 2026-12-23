#include<stdio.h>

int main(){
    int n,m;
    scanf("%d %d",&n,&m);
    if(6*n>=m&&n<=m){
        printf("Yes\n");
    }
    else{
        printf("No\n");
    }
    return 0;
}
