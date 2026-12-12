#include<stdio.h>

int main(){
    int x;
    scanf("%d",&x);
    int y;
    if(x>200){
        y = x%100;
    }
    else if(20<=x&&x<=200){
        y=x*(x+6);
    }
    else if(x>=0&&x<20){
        y=5*x-2;
    }
    else if(x<0){
        y=-5*x-2;
    }
    printf("%d\n",y);
}
