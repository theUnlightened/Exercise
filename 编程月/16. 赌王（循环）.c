#include<stdio.h>

int main(){
    int n,k;
    scanf("%d %d",&n,&k);
    int a[n];
    int i;
    for(i =0;i<n;i++){
        scanf("%d",&a[i]);
    }
    if(k>=n){
        for(i=0;i<n;i++){
            printf("0");
            if(i!=n-1){
                printf(" ");
            }
        }
        printf("\n");
        return 0;
    }
    if(k==0){
    	for(i=k;i<n;i++){
        	printf("%d",a[i]);
        	if(i!=n-1){
            	printf(" ");
        	}	
    	}
	}
    for(i=k;i<n;i++){
        printf("%d ",a[i]);
    }
    for(i = 1;i<=k;i++){
        printf("0");
        if(i!=k){
            printf(" ");
        }
    }
    printf("\n");
}
