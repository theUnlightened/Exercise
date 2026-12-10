#include<stdio.h>

int main(){
    int t;
    scanf("%d",&t);
    int award[7];
    int final[7]={0};
    for(int i = 0;i<7;i++){
        scanf(" %d",&award[i]);
    }

    for(int i = 0;i<t;i++){
        int buy[7];
        for(int j = 0;j<7;j++){
            scanf(" %d",&buy[j]);
        }
        int count=0;
        for(int j = 0;j<7;j++){
            for(int k = 0;k<7;k++){
                if(buy[j]==award[k]){
                    count++;
                }
            }
        }
        
        if(count==7){
            final[0]++;
        }
        else if(count==6){
            final[1]++;
        }
        else if(count==5){
            final[2]++;
        }
        else if(count==4){
            final[3]++;
        }
        else if(count==3){
            final[4]++;
        }
        else if(count==2){
            final[5]++;
        }
        else if(count==1){
            final[6]++;
        }
    }
    
    for(int m= 0;m<7;m++){
        printf("%d",final[m]);
        if(m!=6){
            printf(" ");
        }
    }
}
