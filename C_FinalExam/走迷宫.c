#include<stdio.h>

int dox(int x, char A, int N){
    if(A=='U'){
        return (x-2+N)%N+1;
    }
    else if(A=='D'){
        return x%N+1;
    }
    return x;
}

int doy(int y, char A, int M){
    if(A=='L'){
        return (y-2+M)%M+1;
    }
    else if(A=='R'){
        return y%M+1;
    }
    return y;
}


int main(){
    int N,M;
    scanf("%d %d",&N,&M);
    
    char T[N][M];
    for(int i =0;i<N;i++){
        for(int j =0;j<M;j++){
            scanf(" %c",&T[i][j]);
        }
    }

    int Q;
    scanf("%d",&Q);
    int x[Q];
    int y[Q];
    int step[Q];

    for(int i = 0;i<Q;i++){
        scanf("%d",&x[i]);
        scanf("%d",&y[i]);
        scanf("%d",&step[i]);
    }

    for(int i =0;i<Q;i++){
        int xp =x[i];
        int yp =y[i];
        for(int j=0;j<step[i];j++){
            char K = T[xp-1][yp-1];
            xp=dox(xp,K,N);
            yp=doy(yp,K,M);
        }
        printf("%d %d\n",xp,yp);
    }
}


