#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int top = 0;
    int bottom = n-1;
    int left = 0;
    int right = n-1;
    int num = 1;
    int result[n][n];
    while(left<=right&&top<=bottom){
    	int i,j;
        for(i=left;i<=right;i++){
            result[top][i]=num;
            num++;
        }
        top++;
        for(i=top;i<=bottom;i++){
            result[i][right]=num;
            num++;
        }
        right--;
        for(i=right;i>=left;i--){
            result[bottom][i]=num;
            num++;
        }
        bottom--;
        for(i = bottom;i>=top;i--){
            result[i][left]=num;
            num++;
        }
        left++;
    }
	int i,j;
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%3d",result[i][j]);
        }
        printf("\n");
    }
}
