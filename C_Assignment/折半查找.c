#include<stdio.h>

int cal(int x,int left,int right,int* arr){
    if(left==right){
        return left;
    }

    int mid=(left+right)/2;

    if(arr[mid]<x){
        return cal(x,mid+1,right,arr);
    }
    else{
        return cal(x,left,mid,arr);
    }
}

int main(){
    int n,m;
    scanf("%d %d",&n,&m);

    int arr[n];

    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    while(m--){
        int x;
        scanf("%d",&x);

        int pos=cal(x,0,n,arr);

        if(arr[pos]==x){
            printf("%d\n",pos+1);
        }
        else{
            printf("-1\n");
        }
    }
    return 0;
}
