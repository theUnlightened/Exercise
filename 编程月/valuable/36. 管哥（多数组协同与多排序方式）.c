#include<stdio.h>
#include<string.h>

int main(){
    int n,sub;
    scanf("%d %d",&n,&sub);
    char subject[n][100];
    int time[n];
    int i,j;
    for(i=0;i<n;i++){
        scanf("%s",subject[i]);
        scanf("%d",&time[i]);
    }

    int a[n][2];
    int idx=-1;
    char visited[705][100]={'\0'};     
    for(i = 0;i<n;i++){

        int visitflag=1;
        int k;
        for(j=0;visited[j][0]!='\0';j++){
            if(strcmp(visited[j],subject[i])==0){
                visitflag=0;
                k=j;
                break;
            }
        }

        if(visitflag==1){
            idx++;
            a[idx][1]=time[i];
            strcpy(visited[idx],subject[i]);
        }
        else{
            a[k][1]+=time[i];
        }
    }

    int order[705];
    for(i=0;i<=idx;i++){
        order[i]=i;
    }
    for(i=0;i<=idx;i++){
        for(j=i+1;j<=idx;j++){
            if(a[order[j]][1] > a[order[i]][1]){  
                int t=order[i]; 
                order[i]=order[j]; 
                order[j]=t;
            }
        }
    }

    for(i=0;i<=idx;i++){
        int p=order[i];
        printf("%s %d\n",visited[p],a[p][1]);
    }
    return 0;
}
