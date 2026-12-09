#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){
    char input1o[1000]={0};
    char input2o[1000]={0};
    fgets(input1o,sizeof(input1o),stdin);
    input1o[strcspn(input1o,"\n")]='\0';

    fgets(input2o,sizeof(input2o),stdin);
    input2o[strcspn(input2o,"\n")]='\0';

    int len1=strlen(input1o);
    int len2=strlen(input2o);
    int idx = 0;

    if(len2==0||len2>len1){
        printf("%s\n",input1o);
        return 0;
    }

    while(idx<=len1-len2){
        int match =0;
        int count = 0;
        for(int i =0;i<len2;i++){
            if(toupper((unsigned char)input1o[idx+i])==toupper((unsigned char)input2o[i])){
                count++;
            }
        }
        if(count == len2){
            match = 1;
        }
            if(match == 1){
                printf("/*");
                for(int j =0;j<len2;j++){
                    putchar(input1o[idx+j]);
                }
                printf("*/");
                idx+=len2;
                }
            else{
                printf("%c",input1o[idx]);
                idx++;
            }
        }
    while(idx<len1){
    putchar(input1o[idx]);
    idx++;
}
    printf("\n");
    return 0;
}
