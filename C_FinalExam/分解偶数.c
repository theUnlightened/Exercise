#include<stdio.h>

int is_prime(int x){
    int judge = 1;
    for(int j = 2; j < x/2+1; j++){
        if(x%j==0){
            judge = 0;
            break;
        }
    }
    return judge;
}

int main(){
    int a;
    while(scanf("%d",&a)!=EOF){
        if(a<=6 || a%2!=0){
            printf("ERROR\n");
            continue;
        }

        for(int i=3; i<=a/2; i++){
            if(is_prime(i)+is_prime(a-i)==2){
                printf("%d %d\n",i,a-i);
            }
        }
    }
    return 0;
}
