#include<stdio.h>

int main(){
    char a[8][11]={
        "###########",
        "#--**-**--#",
        "#-*-*****-#",
        "#-*----**-#",
        "#--*--**--#",
        "#---***---#",
        "#----*----#",
        "###########"
    };
    int n;
    scanf("%d",&n);
    if(n<1||n>7){
        printf("Input Error\n");
        return 0;
    }

    int result[9]={0};
    int i;
    for(i = 1;i<7;i++){
    	int j;
        for(j =1;j<10;j++){
            if(a[i][j]=='-'||a[i][j]=='#'){
                continue;
            }
            int count = 0;
            int q;
            for(q=-1;q<2;q++){
            	int p;
                for(p = -1;p<2;p++){
                    if(a[i+q][j+p]=='-'){
                        count++;
                    }
                }
            }
            result[count]++;
        }
    }
    printf("%d",result[n]);
	return 0;
}
