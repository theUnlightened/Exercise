#include <stdio.h>

int main(){
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    int max =a;
    int min = a;
    if(b>=a&&b>=c){
        max = b;
    }
    if(c>=b&&c>=a){
        max = c;
    }
    if(b<=a&&b<=c){
        min = b;
    }
    if(c<=b&&c<=a){
        min = c;
    }
    int m = a+b+c-min-max;
    if(max>=m+min){
        printf("Not triangle\n");
        return 0;
    }
    if(max*max==m*m+min*min){
        printf("Right triangle\n");
    }
    if(max*max<m*m+min*min){
        printf("Acute triangle\n");
    }
    if(max*max>m*m+min*min){
        printf("Obtuse triangle\n");
    }
    if (a==b||b==c||c==a){
        printf("Isosceles triangle\n");
    }
    if(a==b&&b==c){
        printf("Equilateral triangle\n");
    }
    return 0;
}
