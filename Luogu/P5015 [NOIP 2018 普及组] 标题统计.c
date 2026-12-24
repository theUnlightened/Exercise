#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main(){
    int count=0;
    char str[1000]={'\0'};
    int i; 
    while(fgets(str,sizeof(str),stdin)!=NULL){
        str[strcspn(str,"\n")]='\0';
        for(i=0;i<strlen(str);i++){
            if(str[i]==' '){
                continue;
            }
            else{
                count++;
            }
        }
    }
    printf("%d\n",count);
    return 0;
}
