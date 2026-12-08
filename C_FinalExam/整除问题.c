#include<stdio.h>

int main(){
    int m;
    while(scanf("%d",&m)!=EOF){
        long long re = 10000000000010;
        for(int i = 0;i<m;i++){
            int k;
            scanf("%d",&k);
            if(k<re&&k%3==0){
                re = k;
            }
        }
        if(re%3==0){
            printf("%lld\n",re);
        }
        else{
            printf("Null\n");
        }
    }
    return 0;
}
