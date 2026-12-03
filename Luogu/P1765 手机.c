#include<stdio.h>
int cal(char x) {
    if(x==' '|| x=='a'|| x=='d'|| x=='g'|| x=='j'|| x=='m'|| x=='p'|| x=='t'|| x=='w'){
        return 1;
    }
    else if(x=='b'|| x=='e'|| x=='h'|| x=='k'|| x=='n'|| x=='q'|| x=='u'|| x=='x'){
        return 2;
    }
    else if(x=='c'|| x=='f'|| x=='i'|| x=='l'|| x=='o'|| x=='r'|| x=='v'|| x=='y'){
        return 3;
    }
    else if(x=='s'|| x=='z'){
        return 4;
    }
    else{
        return 0;
    }
}
int main(){
    char s[300];
    if (fgets(s, sizeof(s), stdin) == NULL) {
        return 0;
    }
    int sum=0;
    for (int i = 0; s[i] != '\0'; i++) {
        sum = sum + cal(s[i]);
    }
    printf("%d\n",sum);
}
