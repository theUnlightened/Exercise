#include<stdio.h>

int main(){
    int N;
    scanf("%d",&N);
    N=N+1;
    int i,j;
    int arr[N][N];
    int path[N][N];
    path[0][0]=1;
    for(i=1;i<N;i++){
        path[i][0]=1;
    }
    for(i =1;i<N;i++){
        path[i][i]=1;
    }


    for(i =1;i<N;i++){
        for(j=1;j<i;j++){
            path[i][j]=path[i-1][j]+path[i-1][j-1];
        }
    }

    for(i=0;i<N-1;i++){
	for(j = 0;j<=i;j++){
        printf("%d ",path[i][j]);
    }
    printf("\n");
}
}
