#include<stdio.h>

int gauss(int s,int v){
    if(s%v==0){
        return s/v;
    }
    else{
        return s/v+1;
    }
}

int main(){
    int s,v;
    scanf("%d %d",&s,&v);
    int total = gauss(s,v)+10;

    int time = 480-total;

    if(time<0){
        time+=1440;
    }

    int HH=time/60;
    int MM=time%60;

    printf("%02d:%02d\n",HH,MM);
}
