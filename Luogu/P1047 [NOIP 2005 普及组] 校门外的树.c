#include <stdio.h>

int main(){
    int l,m;
    scanf("%d %d",&l,&m);
    int arr[m][2];
    int tree[l+1];
    for(int i =0;i<l+1;i++){
        tree[i]=1;
    }

    for(int i =0;i<m;i++){
        scanf("%d %d",&arr[i][0],&arr[i][1]);
    }

    for(int i =0;i<m;i++){
        for(int j=0;j<l+1;j++){
            if(arr[i][0]<=j&&arr[i][1]>=j){
                tree[j]=0;
            }
        }
    }

    int count =0;
    for(int i =0;i<l+1;i++){
        if(tree[i]==1){
            count++;
        }
    }
    printf("%d\n",count);
}
