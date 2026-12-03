#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int m;
    scanf("%d",&m);
    int array[n];
    for(int i=0;i<n;i++){
        scanf("%d",&array[i]);
    }
 int sum = 0;
    for(int i = 0; i < m; i++){
        sum += array[i];
    }

    int min = sum;

    for(int i = m; i < n; i++){
        sum = sum + array[i] - array[i - m];
        if(sum < min){
            min = sum;
        }
    }
    printf("%d",min);

}
