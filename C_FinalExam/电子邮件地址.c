#include<stdio.h>
#include<string.h>


int main(){
    char str[1000];
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n\r")]='\0';
    
    int flag = 0;
    int len =strlen(str);
    int len_user=0;
    while(str[len_user]!='@'&&len_user<len){
        len_user++;
    }
    
    int dot=0;
    int at=0;
    for(int i=0;i<len;i++){
        if(str[i]=='@'){
            at++;
        }
        if(str[i]=='.'){
            dot++;
        }
    }

    if(dot!=1||at!=1){
        printf("no\n");
        return 0;

    }

    for(int i=0;i<len_user;i++){
        if((str[i]-'0'<=9&&str[i]-'0'>=0)||(str[i]>='A'&&str[i]<='Z')||(str[i]>='a'&&str[i]<='z')||str[i]=='-'||str[i]=='_'){
            continue;
        }
        else{
            flag =1;
        }
    }

    int len_do=len_user+1;
    while(str[len_do]!='.'&&len_do<len){
        len_do++;
    }
    for(int i=len_user+1;i<len_do;i++){
        if((str[i]-'0'<=9&&str[i]-'0'>=0)||(str[i]>='A'&&str[i]<='Z')||(str[i]>='a'&&str[i]<='z')||str[i]=='-'||str[i]=='_'){
            continue;
        }
        else{
            flag =1;
        }
    }

    int len_com=len_do+1;
    while(str[len_com]!='\0'&&len_com<=len-1){
        len_com++;
    }
    for(int i=len_do+1;i<len_com;i++){
        if((str[i]-'0'<=9&&str[i]-'0'>=0)||(str[i]>='A'&&str[i]<='Z')||(str[i]>='a'&&str[i]<='z')||str[i]=='-'||str[i]=='_'){
            continue;
        }
        else{
            flag =1;
        }
    }

    if(str[0]=='@'||str[len-1]=='@'){
        flag=1;
    }
    if(str[len-1]=='.'||str[len_user+1]=='.'){
        flag =1;
    }
    
    if(flag==0){
        printf("yes\n");
    }
    else{
        printf("no\n");
    }
    return 0;
}
