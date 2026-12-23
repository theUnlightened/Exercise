#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int a[n][2];
    int i,j;
    for(i = 0;i<n;i++){
        scanf("%d",&a[i][1]);
        a[i][0]=i;
    }

    int b[n][2];
    for(i=0;i<n;i++){
        b[i][0]=i;
        int rank=0;
        for(j=0;j<n;j++){
            if(a[j][1]<a[i][1]&&i!=j){
                rank++;
            }
        }
        b[i][1]=n-rank;
    }
    int result[n][2];
    int num=0;
    for(i=0;i<n;i++){
    	result[b[i][1]-1][0]=b[i][0]+1;
    	result[i][1]=b[i][1];
	}

    for(i=0;i<n;i++){
        result[i][1]=b[i][1];
    }

    for(i=0;i<n;i++){
        for(j=0;j<2;j++){
            printf("%d",result[i][j]);
            if(j==0){
                printf(" ");
            }
        }
        printf("\n");
    }
}
