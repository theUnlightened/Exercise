#include<stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    long long a1,b1;
    long long a,b;
    scanf("%lld/%lld",&a1,&b1);
    if(b1==0){
        printf("error\n");
        return 0;
    }
    a = a1;
    b = b1;
    for(int i =1;i<n;i++){
        long long a2,b2;
        scanf("%lld/%lld",&a2,&b2);
        if(b2==0){
            printf("error\n");
            return 0;
        }
        a=a*b2+a2*b;
        b=b2*b;
        long long x = a;
        long long y = b;

        while(y!=0){
            long long temp=x%y;
            x=y;
            y=temp;
        }
        a=a/x;
        b=b/x;
    }
    long long x = a;
    long long y = b;
    while(y!=0){
        long long temp=x%y;
        x=y;
        y=temp;
    }
    a=a/x;
    b=b/x;
    if(b<0){
        a=-a;
        b=-b;
    }
    if(a%b==0){
        printf("%lld\n",a/b);
        return 0;
    }
    printf("%lld/%lld\n",a,b);
    return 0;
}
