#include<stdio.h>

void count_char(char c,int *arr){
    if(c=='A') arr[0]++;
    if(c=='B') arr[1]++;
    if(c=='C') arr[2]++;
    if(c=='D') arr[3]++;
    if(c=='E') arr[4]++;
    if(c=='F') arr[5]++;
    if(c=='G') arr[6]++;
    if(c=='H') arr[7]++;
    if(c=='I') arr[8]++;
    if(c=='J') arr[9]++;
    if(c=='K') arr[10]++;
    if(c=='L') arr[11]++;
    if(c=='M') arr[12]++;
    if(c=='N') arr[13]++;
    if(c=='O') arr[14]++;
    if(c=='P') arr[15]++;
    if(c=='Q') arr[16]++;
    if(c=='R') arr[17]++;
    if(c=='S') arr[18]++;
    if(c=='T') arr[19]++;
    if(c=='U') arr[20]++;
    if(c=='V') arr[21]++;
    if(c=='W') arr[22]++;
    if(c=='X') arr[23]++;
    if(c=='Y') arr[24]++;
    if(c=='Z') arr[25]++;
}

int main(){
    char str[1000];
    int arr[26]={0};

    for(int line=0;line<4;line++){
        fgets(str,sizeof(str),stdin);
        for(int i=0;str[i]!='\0';i++){
            count_char(str[i],arr);
        }
    }

    int max = arr[0];
    for(int i =1;i<26;i++){
        if(max<arr[i]){
            max=arr[i];
        }
    }

    char result[max+1][51];

    for(int row=0;row<max+1;row++){
        for(int col=0;col<51;col++){
            result[row][col]=' ';
        }
    }

    for(int col=0;col<51;col++){
        if(col%2==0){
            int i = col/2;
            for(int j=max-arr[i];j<max;j++){
                result[j][col]='*';
            }
        }
    }
    int count=0;
    for(int col=0;col<51;col++){
        if(col%2==0)
            result[max][col]='A'+col/2;
    }

    for(int i =0;i<max+1;i++){
        int last = 50;
        while(last>=0&&result[i][last]==' '){
            last--;
        }
        for(int j=0;j<=last;j++){
            printf("%c",result[i][j]);
        }
        printf("\n");
    }
}
