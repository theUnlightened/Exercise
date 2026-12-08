#include<stdio.h>

int main(){
    int m;
    scanf("%d",&m);
    int max = -100000;
    for(int i = 0;i<m;i++){
        int k;
        scanf("%d",&k);
        if(k>max){
            max = k;
        }
    }
    printf("%d",max);
    return 0;
}
