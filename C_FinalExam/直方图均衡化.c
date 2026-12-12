#include<stdio.h>

int main(){
    int row,col;
    scanf("%d %d",&row,&col);

    int arr[row][col];

    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr[i][j]);
        }
    }

    int cal[64];

    for(int k=0;k<64;k++){
        int count=0;

        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(arr[i][j]==k){
                    count++;
                }
            }
        }

        cal[k]=count;
    }

    double po[64];
    int sum=0;

    for(int i=0;i<64;i++){
        sum+=cal[i];
        po[i]=(double)sum/(col*row)*63;
    }

    int in[64];

    for(int i=0;i<64;i++){
        in[i]=(int)(po[i]+0.5);
    }

    int result[row][col];

    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            for(int k=0;k<64;k++){
                if(k==arr[i][j]){
                    result[i][j]=in[k];
                }
            }
        }
    }

    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d",result[i][j]);
            if(j!=col-1){
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
