#include<stdio.h>

int dox(int m,int N,int* x,int*y,int arr[N+1][N+1]){
    if(x[m-1]==1&&y[m-1]!=N){
        return N;
    }
    else if(y[m-1]==N&&x[m-1]!=1){
        return x[m-1]-1;
    }
    else if(y[m-1]==N&&x[m-1]==1){
        return x[m-1]+1;
    }
    else{
        if(arr[x[m-1]-1][y[m-1]+1]==0){
            return x[m-1]-1;
        }
        else{
            return x[m-1]+1;
        }
    }
}

int doy(int m,int N,int * x,int *y,int arr[N+1][N+1]){
    if(x[m-1]==1&&y[m-1]!=N){
        return y[m-1]+1;
    }
    else if(y[m-1]==N&&x[m-1]!=1){
        return 1;
    }
    else if(y[m-1]==N&&x[m-1]==1){
        return y[m-1];
    }
    else{
        if(arr[x[m-1]-1][y[m-1]+1]==0){
            return y[m-1]+1;
        }
        else{
            return y[m-1];
        }
    }
}

int main(){
    int N;
    scanf("%d",&N);
    int arr[N+1][N+1];
    for(int i =0;i<N+1;i++){
        for(int j =0;j<N+1;j++){
            arr[i][j]=0;
        }
    }
    int x[N*N+1];
    int y[N*N+1];
    x[0]=0;
    y[0]=0;
    x[1]=1;
    y[1]=(N+1)/2;
    arr[x[1]][y[1]]=1;
    for(int i = 2;i<=N*N;i++){
        x[i] = dox(i,N,x,y,arr);
        y[i] = doy(i,N,x,y,arr);
        arr[x[i]][y[i]]=i;
    }
    for(int i =1;i<=N;i++){
        for(int j =1;j<=N;j++){
            printf("%d",arr[i][j]);
            if(j!=N){
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
