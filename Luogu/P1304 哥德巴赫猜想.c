#include<stdio.h>
int isprime(int m){
    int judge = 0;
    for(int i = 2;i<m;i++){
        if(m%i==0){
            judge++;
        }
    }
    if(judge!=0){
        return 1;
    }
    else{
        return 0;
    }
}

int main(){
    int x;
    scanf("%d",&x);
    for(int i = 1;i<=x;i++){
        if(i%2!=0){
            continue;
        }
        else{
            for(int j=2;j<i-1;j++){
                if(isprime(j)==0&&isprime(i-j)==0&&j<=i-j){
                    printf("%d=%d+%d\n",i,j,i-j);
                    break;
                }
            }
        }
    }
}
