#include<stdio.h>


int main(){
    int m;
    scanf("%d",&m);
    
    char a[m];
    for(int i= 0; i<m;i++){
        scanf(" %c",&a[i]);
    }
    
    char b[m];
    for(int i= 0; i<m;i++){
        b[i]=a[i];
    }
   
    int count[m];
    for(int h=0;h<m;h++){
        count[h]=0;
    }
    for(int i = 0; i<m;i++){
        if(b[i]=='V'){
            b[i]='K';
        }
        else{
            b[i]='V';
        }

        for(int j = 0;j<m-1;j++){
            if(b[j]=='V'&&b[j+1]=='K'){
                count[i]++;
            }
        }

        for(int h= 0; h<m;h++){
            b[h]=a[h];
        }
    }

    int max=count[0];
    for(int i=0;i<m;i++){
        if(max<count[i]){
            max = count[i];
        }
    }

    int co=0;
    for(int i =0;i<m;i++){
        if(a[i]=='V'&&a[i+1]=='K'){
            co++;
        }
    }

    if(max<co){
        max = co;
    }
    printf("%d",max);
}
