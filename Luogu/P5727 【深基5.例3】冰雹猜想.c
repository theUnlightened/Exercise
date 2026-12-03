#include<stdio.h>

int main(){
    int m;
    scanf("%d",&m);
    int temp=m;
    int count=0;
    while(temp!=1){
        if(temp%2==0){
            temp = temp/2;
        }
        else{
            temp=3*temp+1;
        }
        count++;
    }
    count = count+1;

    int a[count];
    int num = m;
    for(int i=0;i<count;i++){
        if(num!=1){
            if(num%2==0){
                a[i]=num;
                num = num/2;
            }
            else{
                a[i]=num;
                num=3*num+1;
            }
        }
        else{
            a[count-1]=1;
        }
    }


    for(int i = count-1;i>=0;i--){
        printf("%d ",a[i]);
    }
}
