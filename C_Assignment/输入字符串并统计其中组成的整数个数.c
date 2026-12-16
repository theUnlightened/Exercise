#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>

int main(){
    int n;
    scanf("%d",&n);
    getchar();
    while(n--){
        char s[1000];
        fgets(s,sizeof(s),stdin);
        s[strcspn(s,"\n\r")]='\0';
        int count=0;
        int digit=0;
        char re[100][100]={'\0'};
        for(int i =0;s[i]!='\0';i++){
            if(s[i]>='0'&&s[i]<='9'){
                if(digit == 0){
                    count++;
                    re[count-1][digit]=s[i];
                    digit++;
                }
                else{
                    re[count-1][digit]=s[i];
                    digit++;
                }
            }
            else{
                digit=0;
            }
        }

        if(count==0){
            printf("0||NULL\n");
        }
        else{
            printf("%d||",count);
            for(int i=0;i<count;i++){
                int flag = 0;
                for(int j =0;re[i][j]!='\0';j++){
                    if(re[i][j]>'0'&&flag==0){
                        flag = 1;
                    }
                    if(flag == 1){
                        printf("%c",re[i][j]);
                    }
                    if(flag == 0&&re[i][j+1]!='\0'){
                        continue;
                    }
                    if(flag == 0&&re[i][j+1]=='\0'){
                        printf("0");
                    }                   
                }
                if(i!=count-1){
                    printf(" ");
                }
            }
            printf("\n");
        }
    }
    return 0;
}
        
