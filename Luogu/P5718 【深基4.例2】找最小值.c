#include<stdio.h>
int main(void){
    int t;
    scanf("%d",&t);
    int min=1000;
    while(t--){
        int temp;
        scanf("%d",&temp);
        if (temp<min){
            min = temp;
        }
    }
    printf("%d",min);
}
