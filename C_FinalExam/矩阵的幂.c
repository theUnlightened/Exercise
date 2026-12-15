#include<stdio.h>

long long power(int i,int j,int n, long long a[n][n], long long b[n][n]){
    long long result=0;
    for(int r=0;r<n;r++){
        result+=a[i][r]*b[r][j];
    }
    return result;
}

int main(){
    int n,k;
    scanf("%d %d",&n,&k);

    long long result[n][n];
    long long original[n][n];

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%lld",&original[i][j]);
            result[i][j]=original[i][j];
        }
    }

    for(int p=1;p<k;p++){

        long long temp[n][n];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                temp[i][j]=power(i,j,n,result,original);
            }
        }

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                result[i][j]=temp[i][j];
            }
        }
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%lld",result[i][j]);

            if(j!=n-1){
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
