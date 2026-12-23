#include<stdio.h>

int max(int a,int b){
    if(a>=b){
        return a;
    }
    else{
        return b;
    }
}
int main(){
    int N;
    scanf("%d",&N);
    int i,j;
    int arr[N][N];
    for(i =0;i<N;i++){
        for(j=0;j<=i;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int path[N][N];
    path[0][0]=arr[0][0];
    for(i=1;i<N;i++){
        path[i][0]=arr[i][0]+path[i-1][0];
    }
    for(i =1;i<N;i++){
        path[i][i]=arr[i][i]+path[i-1][i-1];
    }


    for(i =1;i<N;i++){
        for(j=1;j<i;j++){
            path[i][j]=arr[i][j]+max(path[i-1][j],path[i-1][j-1]);
        }
    }

    int ma = 0;
    for(i=0;i<N;i++){
        if(path[N-1][i]>ma){
            ma = path[N-1][i];
        }
    }
    for(i =0;i<N;i++){
        for(j=0;j<=i;j++){
            printf("%d ",path[i][j]);
        }
        printf("\n");
    }

    printf("%d",ma);
}
