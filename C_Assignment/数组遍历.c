#include<stdio.h>

long long min(long long a,long long b){
    return a<b?a:b;
}

long long fun(int row,int col,long long result[10][10]){
    if(row==0&&col==0){
        return result[0][0];
    }
    if(row==0){
        return fun(row,col-1,result)+result[row][col];
    }
    if(col==0){
        return fun(row-1,col,result)+result[row][col];
    }
    return result[row][col]+min(
        fun(row,col-1,result),
        fun(row-1,col,result)
    );
}

int main(){
    int row,col;
    scanf("%d %d",&row,&col);

    long long result[10][10];

    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%lld",&result[i][j]);
        }
    }

    long long final=fun(row-1,col-1,result);

    printf("%lld\n",final);

    return 0;
}
