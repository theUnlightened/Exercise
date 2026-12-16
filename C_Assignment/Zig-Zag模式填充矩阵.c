#include<stdio.h>

int main(){
    int m,n;
    scanf("%d %d",&m,&n);
    int result[m][n];
    int flag = -1;
    int num = 1;
    int i;
    for(i=0;i<n+m-1;i++){
        if(flag == 1){
        	int j;
            for(j = 0;j<=i;j++){
                if(j<m&&i-j<n){
                    result[j][i-j]=num;
                    num++;
                    if(i-j==0||j==m-1){
                        flag = flag *(-1);
                    }
                }
            }
        }
        else if(flag == -1){
        	int j;
            for(j = i;j>=0;j--){
                if(j<m&&i-j<n){
                    result[j][i-j]=num;
                    num++;
                    if(j==0||i-j==n-1){
                    flag = flag *(-1);
                }
                }
            }
        }
    }

	int k;
    for(k = 0;k<m;k++){
    	int p;
        for(p =0;p<n;p++){
            printf("%d",result[k][p]);
            if(p!=n-1){
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}


   
