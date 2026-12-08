#include<stdio.h>

int main(){
    int sum = 0;
    for(int i = 0;i <4;i++){
        int m ;
        scanf("%d",&m);
        sum = sum + m*m;
    }
    printf("%d",sum);
    return 0;
}
