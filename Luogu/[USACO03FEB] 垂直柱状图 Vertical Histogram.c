#include<stdio.h>

void count_char(char c,int *arr){
    if (c>='A'&&c<='Z'){
        arr[c-'A']++;
    }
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
