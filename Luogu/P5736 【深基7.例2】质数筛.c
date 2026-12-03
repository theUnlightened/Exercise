#include<stdio.h>
int isprime(int m){
    int judge = 0;
    if (m==1){
        return 1;
    }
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
    int m;
    scanf("%d",&m);
    if(m==1){
        return 0;
    }
    int a[m];
    for(int i = 0; i<m;i++){
        scanf(" %d",&a[i]);
    }
    int b[m]={0};
    int count=0;
    for(int i =0;i<m;i++){
        if(isprime(a[i])==0){
            b[count]=a[i];
            count++;
        }
    }
    for(int i=0;i<count;i++){
        printf("%d ",b[i]);
    }
}
