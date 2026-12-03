#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int deg(int x);

int main(){
    int t;
    scanf("%d", &t);
    char last = 0;

    while(t--){
        char s[100];
        scanf("%s", s);   

        char op;
        int a, b;

       
        if(strlen(s) == 1 && (s[0] == 'a' || s[0] == 'b' || s[0] == 'c')){
            op = s[0];
            last = op;
            scanf("%d %d", &a, &b);
        }
        else{
            a = atoi(s);       
            scanf("%d", &b);  
            op = last;         
        }

        if(op == 'a'){
            printf("%d+%d=%d\n", a, b, a + b);
            printf("%d\n",2+deg(a)+deg(b)+deg(a+b));
        }
        else if(op == 'b'){
            printf("%d-%d=%d\n", a, b, a - b);
            printf("%d\n",2+deg(a)+deg(b)+deg(a-b));
        }
        else if(op == 'c'){
            printf("%d*%d=%d\n", a, b, a * b);
            printf("%d\n",2+deg(a)+deg(b)+deg(a*b));
        }
    }

    return 0;
}

int deg(int x){
    int count = 0;

    if(x < 0){
        count++; 
        x = -x;
    }

    if(x == 0){
        return count + 1;
    }

    while(x > 0){
        count++;
        x = x/10;
    }

    return count;
}
