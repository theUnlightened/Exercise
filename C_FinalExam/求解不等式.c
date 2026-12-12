#include<stdio.h>

int main(){
    int m;
    scanf("%d",&m);
    int n=1;
    int sum=0;
    if(m<3){
        printf("0\n");
        return 0;
    }
    while(sum+n*(n+1)<m){
        sum = sum+n*(n+1);
        n++;
    }
    printf("%d\n",n-1);
    return 0;
}
