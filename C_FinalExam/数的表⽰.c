#include<stdio.h>
#include<math.h>

int main(){
    int m;
    scanf("%d",&m);
    
    int deg=0;
    int temp = m;
    while(temp>=1){
        deg++;
        temp = temp/2;
    }
    
    int arr[deg];
    int temp2=m;
    for(int i = deg-1;i>=0;i--){
        if(temp2>=pow(2,i)){
            arr[i]=1;
            temp2 = temp2-pow(2,i);
        }
        else{
            arr[i]=0;
        }
    }

    printf("%d=",m);
    for(int i = deg-1;i>=0;i--){
        if(arr[i]!=0){
            if(i!=deg-1){
                printf("+");
            }
            printf("2^%d",i);
        }
    }
}
