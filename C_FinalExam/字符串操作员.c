
#include<stdio.h>
#include<string.h>

int L(char *str,int count){
    char s[1001];

    for(int i=0;i<count;i++){
        s[i]=str[i];
    }

    for(int i=0;i<count;i++){
        str[2*i]=s[i];
        str[2*i+1]=s[i];
    }

    str[2*count]='\0';
    count=count*2;

    return count;
}

void R(char *str,int count){
    for(int i=0;i<count/2;i++){
        char temp=str[i];
        str[i]=str[count-1-i];
        str[count-1-i]=temp;
    }
}

int D(char *str,int count,int n){
    char s[1001];
    int j=0;

    for(int i=0;i<count/2-n;i++){
        s[j]=str[i];
        j++;
    }

    for(int i=count/2;i<count;i++){
        s[j]=str[i];
        j++;
    }

    for(int i=0;i<j;i++){
        str[i]=s[i];
    }

    str[j]='\0';

    return j;
}

int main(){
    char str[1001];
    char original[1001];
    int ch;
    int count=0;

    while((ch=getchar())!='\n'&&ch!=EOF){
        str[count]=ch;
        count++;
    }

    str[count]='\0';

    strcpy(original,str);
    int originalCount=count;

    char s[100];

    while(scanf("%99s",s)==1&&strcmp(s,"End")!=0){

        int k;
        scanf("%d",&k);

        strcpy(str,original);
        count=originalCount;

        int i=0;

        while(i<strlen(s)){

            if(s[i]=='L'){
                count=L(str,count);
                i++;
            }
            else if(s[i]=='R'){
                R(str,count);
                i++;
            }
            else if(s[i]=='D'){
                i++;

                int n=0;
                while(s[i]>='0'&&s[i]<='9'){
                    n=n*10+s[i]-'0';
                    i++;
                }

                count=D(str,count,n);
            }
        }

        if(k<1||k>count){
            printf("NULL\n");
        }
        else{
            printf("%c\n",str[k-1]);
        }
    }

    return 0;
}
