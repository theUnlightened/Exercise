#include<stdio.h>
#include<math.h>

int main(){
    int n;
    scanf("%d",&n);
    int num[n];
    int max=0;
    for(int i=0;i<n;i++){
        scanf("%d",&num[i]);
        if(num[i]>max){
            max = num[i];
        }
    }
    
    int count[max+1];
    for(int i=0;i<=max;i++){
        count[i]=0;
    }

    for(int i=0;i<n;i++){
        for(int j =1;j<=max;j++){
            if(num[i]==j){
                count[j]++;
            }
        }
    }
    int flag = 0;
    for(int i= 0;i<=max;i++){
        if(count[i]>1){
            flag=1;
            break;
        }
    }
    if(flag==0){
        printf("none\n");
        return 0;
    }
    
    for(int i= 0;i<=max;i++){
        if(count[i]==2){
            printf("%d ",i);
        }
    }

}
