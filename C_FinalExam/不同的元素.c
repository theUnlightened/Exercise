#include <stdio.h>

int main(){
    int n;

    while(scanf("%d",&n) != EOF){
        int arr[n];

        for(int i=0;i<n;i++){
            scanf("%d",&arr[i]);
        }

        int count = 1;

        for(int i=1;i<n;i++){
            int judge = 0;

            for(int j=i-1;j>=0;j--){
                if(arr[j]==arr[i]){
                    judge=1;
                    break;
                }
            }

            if(judge==0){
                count++;
            }
        }

        printf("%d\n",count);
    }

    return 0;
}
