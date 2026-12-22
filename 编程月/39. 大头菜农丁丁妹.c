#include<stdio.h>

int max(int a,int b){
	if(a>b){
		return a;
	}
	else{
		return b;
	}
}

int main(){
	int row,col;
	scanf("%d %d",&row,&col);
	int arr[row][col];
	int i ,j ;
	for(i=0;i<row;i++){
		for(j = 0;j<col;j++){
			scanf("%d",&arr[i][j]);
		}
	}
	
	int path[row][col];
	path[0][0]=arr[0][0];
	for(i=1;i<col;i++){
		path[0][i]=path[0][i-1]+arr[0][i];
	}
	for(i=1;i<row;i++){
		path[i][0]=path[i-1][0]+arr[i][0];
	}
	for(i=1;i<row;i++){
		for(j = 1;j<col;j++){
			path[i][j]=max(path[i][j-1],path[i-1][j])+arr[i][j];
		}
	}
	printf("%d",path[row-1][col-1]);
	return 0;
}
