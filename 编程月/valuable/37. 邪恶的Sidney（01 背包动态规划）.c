#include<stdio.h>
#include<string.h>

int main(){
    int N, m;
    scanf("%d %d", &N, &m);       

    int v[30], p[30];
    int i, j;
    for (i = 0; i < m; i++) {
        scanf("%d%d", &v[i], &p[i]);
    }

   
    int dp[30000];
    memset(dp, 0, sizeof(dp));

    for (i = 0; i < m; i++) {
        int w   = v[i];
        int val = v[i] * p[i];
        for (j = N; j >= w; j--) {          
            if (dp[j - w] + val > dp[j])
                dp[j] = dp[j - w] + val;
        }
    }

    printf("%d\n", dp[N]);                
    return 0;
}
