#include<stdio.h>
#include<string.h>

int main(){
    int x,h;
    scanf("%d %d",&x,&h);
    int m = (h-1)/2;
    int img[x+2*m][x+2*m];
    int temp[x+2*m][x+2*m];
    for(int i=0;i<x+2*m;i++){
        for(int j =0;j<x+2*m;j++){
            img[i][j]=0;
            temp[i][j]=0;
        }
    }
    for(int i=m;i<x+m;i++){
        for(int j =m;j<x+m;j++){
            scanf("%d",&img[i][j]);
        }
    }

    int core[h][h];
    int te[h][h];
    for(int i=0;i<h;i++){
        for(int j=0;j<h;j++){
            scanf("%d",&core[i][j]);
            te[h-1-i][h-1-j]=core[i][j];
        }
    }
    
    for(int i=0;i<h;i++){
        for(int j=0;j<h;j++){ 
            core[i][j]=te[i][j];
        }
    }

    for(int i = m;i<x+m;i++){
        for(int j=m;j<x+m;j++){
            for(int a =-m;a<=m;a++){
                for(int b=-m;b<=m;b++){
                    temp[i][j]+=core[m+a][m+b]*img[i+a][j+b];
                }
            }
        }
    }

    for(int i = m;i<x+m;i++){
        for(int j=m;j<x+m;j++){
            printf("%d",temp[i][j]);
            if(j!=x+m-1){
                printf(" ");
            }
        }
        printf("\n");
    }
}
