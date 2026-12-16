#include<stdio.h>

int num[5];
int path[5];
int used[5]={0};

void dfs(int depth){

   if(depth==5){
        for(int i=0;i<5;i++){
            printf("%d",path[i]);
        }
        printf("\n");
        return;
   }

   for(int i=0;i<5;i++){
        if(used[i]==0){
            path[depth]=num[i];
            used[i]=1;
            dfs(depth+1);
            used[i]=0;
        }
   }

}

int main(){
    int n;
    scanf("%d",&n);

    while(n--){
        int a;
        scanf("%d",&a);
        for(int i=0;i<5;i++){
            num[i]=a+i;
        }

        dfs(0);
    }

    return 0;
}
