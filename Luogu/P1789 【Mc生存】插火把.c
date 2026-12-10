#include<stdio.h>

int main(){
    int n,m,k;
    scanf("%d %d %d",&n,&m,&k);
    int firex[m];
    int firey[m];
    int stonex[k>0?k:1];
    int stoney[k>0?k:1];
    for(int i=0;i<m;i++){
        scanf("%d %d",&firex[i],&firey[i]);
        firex[i]=firex[i]+2;
        firey[i]=firey[i]+2;
    }
    if(k>0){
        for(int i=0;i<k;i++){
            scanf("%d %d",&stonex[i],&stoney[i]);
            stonex[i]=stonex[i]+2;
            stoney[i]=stoney[i]+2;
        }
    }

    int grin[n+5][n+5];
    for(int i =0;i<n+5;i++){
        for(int j =0;j<n+5;j++){
            grin[i][j]=1;
        }
    }
    
    for(int i = 0;i<m;i++){
        int x=firex[i];
        int y=firey[i];
        grin[x][y]=0;
        grin[x-1][y]=0;
        grin[x+1][y]=0;
        grin[x][y+1]=0;
        grin[x-1][y+1]=0;
        grin[x+1][y+1]=0;
        grin[x][y-1]=0;
        grin[x-1][y-1]=0;
        grin[x+1][y-1]=0;
        grin[x][y+2]=0;
        grin[x][y-2]=0;
        grin[x+2][y]=0;
        grin[x-2][y]=0;
    }

    if(k>0){
        for(int i = 0;i<k;i++){
        int x=stonex[i];
        int y=stoney[i];
        grin[x-2][y-2]=0;
        grin[x-2][y-1]=0;
        grin[x-2][y]=0;
        grin[x-2][y+1]=0;
        grin[x-2][y+2]=0;
        grin[x-1][y-2]=0;
        grin[x-1][y-1]=0;
        grin[x-1][y]=0;
        grin[x-1][y+1]=0;
        grin[x-1][y+2]=0;
        grin[x][y-2]=0;
        grin[x][y-1]=0;
        grin[x][y]=0;
        grin[x][y+1]=0;
        grin[x][y+2]=0;  
        grin[x+1][y-2]=0;
        grin[x+1][y-1]=0;
        grin[x+1][y]=0;
        grin[x+1][y+1]=0;
        grin[x+1][y+2]=0;     
        grin[x+2][y-2]=0;
        grin[x+2][y-1]=0;
        grin[x+2][y]=0;
        grin[x+2][y+1]=0;
        grin[x+2][y+2]=0; 
    }
    }
    int count = 0;
    for(int i=3;i<n+3;i++){
        for(int j =3;j<n+3;j++){
            if(grin[i][j]==1){
                count++;
            }
        }
    }
    printf("%d\n",count);
}
