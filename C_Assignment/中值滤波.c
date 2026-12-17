#include<stdio.h>

int middle(int* temp,int n,int m,int w){
	int i,j;
	int k=(w-1)/2;
    for(i=-k;i<=k;i++){
        for(j = i;j<=k;j++){
            if(temp[m+j]<temp[m+i]){
                int t = temp[m+i];
                temp[m+i]=temp[m+j];
                temp[m+j]=t;
            }
        }
    }
    return temp[m];
}

int main(){
    int w,n;
    scanf("%d %d",&w,&n);
    int ori[n];
    int k;
    for(k =0;k<n;k++){
        scanf("%d",&ori[k]);
    }
    if(w%2==0){
        printf("ERROR\n");
        return 1;
    }

    int result[n];
    int i;
    for(i = 0;i<n;i++){
        if(i-(w-1)/2<0){
            result[i]=ori[i];
        }
        else if(i+(w-1)/2>n-1){
            result[i]=ori[i];
        }
        else{
            int temp[n];
            int j;
            for(j =0;j<n;j++){
                temp[j]=ori[j];
            }
            result[i]=middle(temp,n,i,w);
        }
    }

	int d;
    for(d = 0;d<n;d++){
        printf("%d ",result[d]);
    }
}
