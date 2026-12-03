#include<stdio.h>
int main(void){
    int max,mitipler;
    scanf("%d %d",&max,&mitipler);
    int sum1=0;
    int count1=0;
    int sum2=0;
    int count2;
    for(int i =1;i<=max;i++){
        if (i%mitipler == 0){
            sum1=sum1+i;
            count1++;
        }
        else{
            sum2=sum2+i;
            count2++;
        }
    }
    printf("%.1f %.1f",(float)sum1/count1,(float)sum2/count2);
}
