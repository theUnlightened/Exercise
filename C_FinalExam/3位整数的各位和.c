#include<stdio.h>
#include<math.h>

int main(){
    int k;
    scanf("%d",&k);
    int sum=0;
    for(int i=2;i>=0;i--){
        int temp=k/pow(10,i);
        k=k-temp*pow(10,i);
        sum+=temp;
    }
    printf("%d\n",sum);
}
