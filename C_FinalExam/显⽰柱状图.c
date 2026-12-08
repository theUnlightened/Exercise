#include<stdio.h>
#include<stdlib.h>

int main(){
    int m;
    scanf("%d",&m);

    int height[m];
    char symbol[m];

    int max_rowup=0;
    int max_rowdown=0;

    for(int i=0;i<m;i++){
        char ch;
        symbol[i]='+';

        scanf("%d",&height[i]);

        ch=getchar();

        if(ch!=' ' && ch!='\n'&& ch!='\t' && ch!=EOF){
            symbol[i]=ch;
        }
        
        if(height[i]>max_rowup){
            max_rowup=height[i];
        }

        if(height[i]<0 && -height[i]>max_rowdown){
            max_rowdown=-height[i];
        }
    }

    int up_rows = max_rowup > 0 ? max_rowup : 1;
    int down_rows = max_rowdown > 0 ? max_rowdown : 1;

    char resultup[up_rows][m];
    char resultdown[down_rows][m];

    for(int i=0;i<up_rows;i++){
        for(int j=0;j<m;j++){
            resultup[i][j]=' ';
        }
    }

    for(int i=0;i<m;i++){
        if(height[i]>0){
            for(int j=0;j<height[i];j++){
                resultup[j][i]=symbol[i];
            }
        }
    }

    for(int i=0;i<down_rows;i++){
        for(int j=0;j<m;j++){
            resultdown[i][j]=' ';
        }
    }

    for(int i=0;i<m;i++){
        if(height[i]<0){
            for(int j=0;j<-height[i];j++){
                resultdown[j][i]=symbol[i];
            }
        }
    }

    for(int j=max_rowup-1;j>=0;j--){
        for(int i=0;i<m;i++){
            printf("%c",resultup[j][i]);
            if(i != m-1) printf(" ");
        }
        printf("\n");
    }

    for(int i=0;i<2*m-1;i++){
        printf("-");
    }
    printf("\n");

    for(int j=0;j<max_rowdown;j++){
        for(int i=0;i<m;i++){
            printf("%c",resultdown[j][i]);
            if(i != m-1) printf(" ");
        }
        printf("\n");
    }
}
