#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int L,R;
    scanf("%d %d",&L,&R);
    int sum=0;
    for(int i=L;i<=R;i++){
        if(arr[i]%2==1){
            sum= sum+arr[i];
        }
    }
    printf("%d\n",sum);
}
