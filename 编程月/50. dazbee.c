#include <stdio.h>

int main(){
    int k;
    char num[150];
    scanf("%d", &k);
    scanf("%s", num);

    int result[150];
    int len = 0;

    while(1){
        int zero = 1;
        for(int i = 0; num[i]; i++){
            if(num[i] != '0'){ zero = 0; break; }
        }
        if(zero) break;

        int rem = 0;
        for(int i = 0; num[i]; i++){
            int cur = rem * 10 + (num[i] - '0');
            num[i] = cur / k + '0';  
            rem = cur % k;            
        }

        result[len++] = rem;         
    }

    for(int i = len - 1; i >= 0; i--){
      printf("%d", result[i]);
    }
    printf("\n");

    return 0;
}
