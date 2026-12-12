#include<stdio.h>

int main(){
    char m;
    int ch;
    char arr[1000];
    int count=0;
    while((ch=getchar())!='\n'&&ch!=EOF){
        arr[count]=ch;
        count++;
    }

    for(int i =count;i<1000;i++){
        arr[i]='\0';
    }
    int eight=0;
    int six=0;
    int ten=0;
    int i=0;

    while(i<count){
        if(arr[i]<'0'||arr[i]>'9'){
            i++;
            continue;
        }

        if(arr[i]=='0'&&i+1<count&&
        (arr[i+1]=='x'||arr[i+1]=='X')){

            int j=i+2;

            while(j<count&&
                ((arr[j]>='0'&&arr[j]<='9')||
                (arr[j]>='a'&&arr[j]<='f')||
                (arr[j]>='A'&&arr[j]<='F'))){
                j++;
            }

            if(j>i+2){
                six++;
                i=j;
            }
            else{
                ten++;
                i++;
            }
        }

        else if(arr[i]=='0'){

            int j=i+1;

            while(j<count&&arr[j]>='0'&&arr[j]<='7'){
                j++;
            }

            if(j>i+1){
                eight++;
                i=j;
            }
            else{
                ten++;
                i++;
            }
        }

        else{
            while(i<count&&arr[i]>='0'&&arr[i]<='9'){
                i++;
            }
            ten++;
        }
    }
    printf("%d %d %d",eight,ten,six);
}
