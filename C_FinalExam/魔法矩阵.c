#include<stdio.h>

int one(int r,int c){
    int result[r][c];
    for(int i = 0;i<r;i++){
        for(int j =0;j<c;j++){
            if(i%2==0){
                int num = i*c+1+j;
                result[i][j]= num;
            }
            else{
                int num = (i+1)*c-j;
                result[i][j]=num;
            }
        }
    }
    for(int i =0;i<r;i++){
        for(int j =0;j<c;j++){
            printf("%-5d",result[i][j]);
            }
            printf("\n");
        }
        return 0;
    }
int two(int r,int c){
    int result[r][c];
    for(int j = 0;j<c;j++){
        for(int i =0;i<r;i++){
            if(j%2==0){
                int num = j*r+1+i;
                result[i][j]= num;
            }
            else{
                int num = (j+1)*r-i;
                result[i][j]=num;
            }
        }
    }
    for(int i =0;i<r;i++){
        for(int j =0;j<c;j++){
            printf("%-5d",result[i][j]);
            }
            printf("\n");
        }
        return 0;
    }


int three(int r,int c){
    int result[r][c];
    int left = 0;
    int right = c-1;
    int top=0;
    int bottom = r-1;
    int num=1;
    while(top<=bottom&&left<=right){
        for(int i = top;i<=bottom;i++){
            result[i][left]=num;
            num++;
        }
        left++;
        for(int i = left;i<=right&& top<=bottom;i++){
            result[bottom][i]=num;
            num++;
        }
        bottom--;
        for(int i = bottom;i>=top&&left<=right;i--){
            result[i][right]=num;
            num++;
        }
        right--;
        for(int i = right;i>=left&&top<=bottom;i--){
            result[top][i]=num;
            num++;
        }
        top++;
    }
 
    for(int i =0;i<r;i++){
        for(int j =0;j<c;j++){
            printf("%-5d",result[i][j]);
            }
            printf("\n");
        }
        return 0;
    }


int main(){
    int r,c,t;
    scanf("%d %d %d",&r,&c,&t);
    if(t==1){
        one(r,c);
    }
    else if(t==2){
        two(r,c);
    }
    else if(t==3){
        three(r,c);
    }
}
