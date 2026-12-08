#include<stdio.h>

int main(){
    int m;

    while(scanf("%d",&m)!=EOF){
        int arr[m];

        for(int i=0;i<m;i++){
            scanf("%d",&arr[i]);
        }

        long long brr[m];

        for(int i=0;i<m;i++){
            brr[i]=arr[i];

            if(brr[i]<0){
                brr[i]=-brr[i];
            }
        }

        int maxnum=0;

        for(int i=0;i<m;i++){
            if(brr[i]>brr[maxnum]){
                maxnum=i;
            }
        }

        printf("%d\n",arr[maxnum]);
    }
    return 0;
}
