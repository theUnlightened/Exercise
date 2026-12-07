#include<stdio.h>
int main(){
    int arr[10];
    for(int j =0;j<10;j++){
        scanf(" %d",&arr[j]);
    }

    int sum =0;
    for(int i = 0;i<10;i++){
        sum=sum+arr[i];
    }

    int result[sum];
    for(int i =1;i<10;i++){
        if(arr[i]!=0){
            result[0]=i;
            arr[i]--;
            break;
        }
    }

    int count=1;
    for(int i =0;i<10;i++){
        if(arr[i]==0){
            continue;
        }
        for(int j =0;j<arr[i];j++){
            result[count]=i;
            count++;
        }
    }
    for(int i =0;i<sum;i++){
        printf("%d",result[i]);
    }
}
