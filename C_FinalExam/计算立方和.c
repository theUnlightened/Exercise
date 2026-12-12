#include<stdio.h>

int main(){
    long long sum = 0;
    for(int i = 0;i <3;i++){
        int m ;
        scanf("%lld",&m);
        sum = sum + m*m*m;
    }
    printf("%lld",sum);
    return 0;
}
