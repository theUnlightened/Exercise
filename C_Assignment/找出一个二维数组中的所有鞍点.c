#include<stdio.h>

int rowmax(int r,int c,int row,int col,int (*arr)[col]){
    int flag = 1;
    for(int i=0;i<col;i++){
        if(arr[r][i]>arr[r][c]){
            flag = 0;
            break;
        }
    }
    return flag;
}

int colmin(int r,int c,int row,int col,int (*arr)[col]){
    int flag = 1;
    for(int i=0;i<row;i++){
        if(arr[i][c]<arr[r][c]){
            flag = 0;
            break;
        }
    }
    return flag;
}

int main(){
    int row,col;
    scanf("%d %d",&row,&col);
    int arr[row][col];
    for(int i =0;i<row;i++){
        for(int j =0;j<col;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int count=0;
    for(int i =0;i<row;i++){
        for(int j =0;j<col;j++){
            if(rowmax(i,j,row,col,arr)==1&&colmin(i,j,row,col,arr)==1){
                printf("a[%d][%d]=%d\n",i,j,arr[i][j]);
                count++;
            }
        }
    }
    if(count==0){
        printf("NO\n");
    }
    return 0;
}
