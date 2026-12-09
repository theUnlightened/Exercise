#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    long long sum = 0;
    for(int i = 0;i<n;i++){
        scanf(" %d",&arr[i]);
        sum = sum + arr[i];
    }
    
    double agv = (double)sum/n;
    double above = 0;
    for(int i=0;i<n;i++){
        above=(arr[i]-agv)*(arr[i]-agv)+above;
    }
    printf("%.2f",above/n);
    return 0;
}
