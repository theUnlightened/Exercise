#include<stdio.h>
#include<math.h>

int main(){
    double s;
    scanf("%lf",&s);
    int step = 2;
    double sum = 0;
    for(int i = 0;i<10000;i++){
        sum = sum+2*pow(0.98,i);
        if(sum >= s){
            printf("%d",i+1);
            break;
        }
    }
}
