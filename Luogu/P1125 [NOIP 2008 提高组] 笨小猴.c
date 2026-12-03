#include<stdio.h>
#include<string.h>

int isprime(int m){
    int judge = 0;
    if (m==1){
        return 1;
    }
    if (m==0){
        return 1;
    }
    for(int i = 2;i<m;i++){
        if(m%i==0){
            judge++;
        }
    }
    if(judge!=0){
        return 1;
    }
    else{
        return 0;
    }
}

int main(){
    char s[1000];
    scanf("%999s",s);
    int len = strlen(s);
    int count[26]={0};
    for(int i =0;i<26;i++){
        char a='a'+i;
        for(int j=0;j<len;j++){
            if(s[j]==a)
            count[i]++;
        }
    }

    int min = 10000;
    int max = 0;
    for(int i = 0; i<26;i++){
        if(count[i]!=0){
        if(max<count[i]){
            max = count[i];
        }
        if(min>count[i]){
            min = count[i];
        }
    }
    }

    if(isprime(max-min)==0){
        printf("Lucky Word\n");
        printf("%d",max-min);
    }
    else if(isprime(max-min)==1){
        printf("No Answer\n");
        printf("0");
    }
}
