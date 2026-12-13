#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>

char* trim(char *s){
    while(isspace((unsigned char)*s)){
        s++;
    }

    int len=strlen(s);

    while(len>0&&isspace((unsigned char)s[len-1])){
        s[--len]='\0';
    }

    return s;
}

int main(){
    int n;
    scanf("%d",&n);
    getchar();

    char team[n][100];

    for(int i=0;i<n;i++){
        fgets(team[i],100,stdin);
        team[i][strcspn(team[i],"\r\n")]='\0';
    }

    int total[n]={0};
    int totalf[n]={0};

    for(int i=0;i<n*(n-1)/2;i++){
        char line[300];

        fgets(line,sizeof(line),stdin);

        char *p1=strchr(line,'-');
        char *p2=strchr(line,':');
        char *p3=strchr(p2+1,'-');

        *p1='\0';
        *p2='\0';
        *p3='\0';

        char *t1=trim(line);
        char *t2=trim(p1+1);

        int a=atoi(trim(p2+1));
        int b=atoi(trim(p3+1));

        int num_a=-1;
        int num_b=-1;

        for(int j=0;j<n;j++){
            if(strcmp(t1,team[j])==0){
                num_a=j;
            }
            if(strcmp(t2,team[j])==0){
                num_b=j;
            }
        }

        if(num_a==-1||num_b==-1){
            return 0;
        }

        if(a>b){
            total[num_a]+=3;
        }
        else if(a==b){
            total[num_a]++;
            total[num_b]++;
        }
        else{
            total[num_b]+=3;
        }

        totalf[num_a]+=a-b;
        totalf[num_b]+=b-a;
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){

            if(total[i]<total[j]||
              (total[i]==total[j]&&totalf[i]<totalf[j])||
              (total[i]==total[j]&&totalf[i]==totalf[j]
               &&strcmp(team[i],team[j])>0)){

                char temp[100];

                strcpy(temp,team[i]);
                strcpy(team[i],team[j]);
                strcpy(team[j],temp);

                int temp1=total[i];
                total[i]=total[j];
                total[j]=temp1;

                int temp2=totalf[i];
                totalf[i]=totalf[j];
                totalf[j]=temp2;
            }
        }
    }
    int rank=1;

    for(int i=0;i<n;i++){

        if(i>0&&(total[i]!=total[i-1]||
                 totalf[i]!=totalf[i-1])){
            rank=i+1;
        }

        if(rank<=n/2){
            printf("%s\n",team[i]);
        }
    }

    return 0;
}
