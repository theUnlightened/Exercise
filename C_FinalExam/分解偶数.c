#include<stdio.h>

#define MAX 10000000

int prime[MAX+1];

int main(){
    for(int i=0;i<=MAX;i++){
        prime[i]=1;
    }

    prime[0]=0;
    prime[1]=0;

    for(int i=2;i*i<=MAX;i++){
        if(prime[i]==1){
            for(int j=i*i;j<=MAX;j+=i){
                prime[j]=0;
            }
        }
    }

    int a;

    while(scanf("%d",&a)!=EOF){

        if(a<=6 || a%2!=0){
            printf("ERROR\n");
            continue;
        }

        for(int i=3;i<=a/2;i+=2){
            if(prime[i] && prime[a-i]){
                printf("%d %d\n",i,a-i);
            }
        }
    }

    return 0;
}
