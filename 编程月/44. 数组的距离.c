#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int abs(int a){
    if(a<0){
        return -a;
    }
    else{
        return a;
    }
}

int main(){
    int m,n;
    scanf("%d",&m);
    int line1[m];
    for(int i =0;i<m;i++){
        scanf("%d",&line1[i]);
    }
    scanf("%d",&n);
    int line2[n];
    for(int i =0;i<n;i++){
        scanf("%d",&line2[i]);
    }

    int max = -1;
    for(int i = 0;i<m;i++){
        for(int j = 0;j<n;j++){
            if(abs(line1[i]-line2[j])>max){
                max = abs(line1[i]-line2[j]);
            }
        }
    }
    printf("%d\n",max);
}
