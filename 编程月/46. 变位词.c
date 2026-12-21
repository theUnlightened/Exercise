#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main(){
    char str[100];
    char str1[100];
    scanf("%s",str);
    scanf("%s",str1);
    int flag = 0;

    if(strlen(str)!=strlen(str1)||strcmp(str,str1)==0){
        flag = 1;
    }

    int count[26]={0};
    int j;
    for(j = 0;j<strlen(str);j++){
        count[str[j]-'a']++;
    }
	int i;
    for(i = 0;i<strlen(str1);i++){
        count[str1[i]-'a']--;
        if(count[str1[i]-'a']<0){
            flag = 1;
            break;
        }
    }

    if(flag==1){
        printf("No\n");
    }
    else{
        printf("Yes\n");
    }
    return 0;
}
