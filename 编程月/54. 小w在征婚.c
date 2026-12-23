#include<stdio.h>

int main(){
    int t;
    scanf("%d",&t);
    int arr[t][3];
    int result = 0;
    int i;
    for(i=0;i<t;i++){
        int sum = 0;
        int j;
        for(j=0;j<3;j++){
            scanf("%d",&arr[i][j]);
            sum+=arr[i][j];
        }
        if(sum>=2){
            result++;
        }
    }
    printf("%d",result);
    return 0;
}
