#include<stdio.h>

int main(){
    int m;
    scanf("%d",&m);
    char* re[m];
    const int k =m;
    while(m--){
       long long a,b,c;
       scanf("%lld %lld %lld",&a,&b,&c);
       if(a*a+b*b==c*c||c*c+b*b==a*a||a*a+c*c==b*b){
        re[k-m-1]="Yes";
       }
       else{
        re[k-m-1]="No";
       }
    }
    for(int i =0;i<k;i++){
        printf("%s\n",re[i]);
    }
    return 0;
}
