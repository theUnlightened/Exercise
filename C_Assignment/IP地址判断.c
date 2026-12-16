#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>

int main(){
    char str[100];
    while(fgets(str,sizeof(str),stdin)!=NULL){
        str[strcspn(str,"\r\n")]='\0';
        if(strcmp(str,"End of file")==0){
            break;
        }
        int flag =1;
        int digit = 0;
        int num = 0;
        int count=0;
        for(int i =0;str[i]!='\0';i++){
            if(str[i]>='0'&&str[i]<='9'){
                digit = 1;
                int x = str[i]-'0';
                if(num>25||(num==25&&x>5)){
                    flag = 0;
                }
                else{
                    num = num*10+x;
                }
            }
            else if(str[i]=='.'){
                if(digit==0){
                    flag=0;
                }
                else{
                    digit=0;
                    num=0;
                    count++;
                }
            }
            else{
                flag =0;
            }
        }
        if(digit==0||count!=3){
            flag=0;
        }

        if(flag==1){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    return 0;
}
        
