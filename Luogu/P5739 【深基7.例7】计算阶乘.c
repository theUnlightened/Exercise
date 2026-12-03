#include<stdio.h>
int cal(int x){
    if (x==1){
        return 1;
    }
    else{
        return x*cal(x-1);
    }
}

int main(){
    int m;
    scanf("%d",&m);
    printf("%d",cal(m));
}
