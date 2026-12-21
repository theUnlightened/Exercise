#include<stdio.h>

int min(int a,int b){
    if(a>=b){
        return b;
    }
    else{
        return a;
    }
}

int horse(int row,int col,int chess[][col],int i,int j,int flag[][col]){
    if(i>=row||i<0||j>=col||j<0){
        return 1;
    }
    chess[i][j]=0;
    flag[i][j]++;
    int check=1;
    for(int m=0;m<row;m++){
        for(int n=0;j<col;n++){
            if(chess[m][n]==1){
                check=0;
                break;
            }
        }
    }
    if(check==1){
        return 0;
    }
    if(check=0&&flag[i][j]!=0){
        return 1;
    }
    return min(
        min(
            min(
                horse(int row,int col,int chess[][col],int i+1,int j+2,int flag[][col]),
                horse(int row,int col,int chess[][col],int i-1,int j+2,int flag[][col])
            ),
            min(
                horse(int row,int col,int chess[][col],int i+2,int j+1,int flag[][col]),
                horse(int row,int col,int chess[][col],int i+2,int j-1,int flag[][col])
            ),
        ),
        min(
            min(
                horse(int row,int col,int chess[][col],int i+1,int j-2,int flag[][col]),
                horse(int row,int col,int chess[][col],int i-1,int j-2,int flag[][col])
            ),
            min(
                horse(int row,int col,int chess[][col],int i-2,int j+1,int flag[][col]),
                horse(int row,int col,int chess[][col],int i-2,int j-1,int flag[][col])
            )
        )
    );
}

int main(){
    int col,row;
    scanf("%d %d",&col,&row);
    int chess[row][col];
    for(int i = 0;i<row;i++){
        for(int j = 0;j<col;j++){
            chess[i][j]=1;
        }
    }

    int judge=0;
    for(int i = 0;i<row;i++){
        for(int j=0;j<col;j++){
            int flag[row][col];
            for(int i = 0;i<row;i++){
                for(int j = 0;j<col;j++){
                    flag[i][j]=0;
                }
            }
            if(horse(row,col,chess,i,j,flag)==0){
                judge++;
            }
            for(int i = 0;i<row;i++){
                for(int j = 0;j<col;j++){
                    chess[i][j]=1;
                }
            }
        }
    }

    if(judge==0){
        printf("impossible\n");
        return 0;
    }


}



