#include<stdio.h>

int main(){
    int N;
    scanf("%d",&N);
    while(N--){
        int n;
        scanf("%d",&n);
        int a[n];
        for(int i = 0;i<n;i++){
            scanf("%d",&a[i]);
        }
        int max=0;
        for(int i = 0;i<n;i++){
            if(max<a[i]){
                max = a[i];
            }
        }
        int count[max+1];
        for(int i = 0;i<max;i++){
            count[i]=0;
        }

        for(int i = 0;i<n;i++){
            count[a[i]]++;
        }

        for(int i =0;i<n;i++){
            if(count[a[i]]==1){
                printf("%d\n",a[i]);
                break;
            }
        }
    }
    return 0;
}
