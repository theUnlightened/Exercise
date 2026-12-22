#include<stdio.h>

int main(){
    int n;
    if(scanf("%d", &n) != 1){
        printf("Input Error\n");
        return 0;
    }
    if(n > 10 || n < 1){
        printf("Input Error\n");
        return 0;
    }

    int arr[15];
    int max = 0;
    for(int i = 0; i < n; i++){
        if(scanf("%d", &arr[i]) != 1){
            printf("Input Error\n");
            return 0;
        }
        if(arr[i] < 0 || arr[i] > 10){
            printf("Input Error\n");
            return 0;
        }
        if(arr[i] > max){
            max = arr[i];
        }
    }

    if(max == 0){
        return 0;
    }

    char result[max][n];
    for(int p = 0; p < max; p++)
        for(int q = 0; q < n; q++)
            result[p][q] = '-';

    for(int q = 0; q < n; q++)
        for(int p = max - 1; p > max - 1 - arr[q]; p--)
            result[p][q] = '*';

    for(int p = 0; p < max; p++){
        for(int q = 0; q < n; q++)
            printf("%c", result[p][q]);
        printf("\n");
    }

    return 0;
}
