#include<stdio.h>
#include<string.h>

int main(){
    char str[1005];
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n\r")]='\0';
    int n = strlen(str);
    int i;

   
    int flag[1005];
    memset(flag, 0, sizeof(flag));
    int depth = 0;
    for(i = 0; i < n; i++){
        if(str[i]=='('){
            flag[i] = 1;
            depth++;
        }
        else if(str[i]==')'){
            flag[i] = 1;
            if(depth > 0) depth--;
        }
        else{
            flag[i] = (depth > 0) ? 1 : 0;
        }
    }


    int exp[1005];
    memset(exp, 0, sizeof(exp));
    int idx = 0;   
    int po = 0;
    while(po < n){
        if(flag[po] == 1){
            exp[po] = (idx == 1) ? 1 : 0;
            po++;
            continue;
        }
        if(str[po]=='#' && po+1 < n && str[po+1]=='#' && flag[po+1]==0){
            if(idx == 0){
                int j = po + 2;
                int found = -1;
                while(j < n){
                    if(flag[j] == 1){
                        j++;
                    }
                    else if(str[j]=='#' && j+1 < n && str[j+1]=='#' && flag[j+1]==0){
                        found = j;
                        break;
                    }
                    else{
                        j++;
                    }
                }
                if(found != -1){
                    idx = 1;
                    exp[po] = 1;
                    exp[po+1] = 1;
                    po += 2;
                }
                else{
                    exp[po] = 0;
                    po++;
                }
            }
            else{
                idx = 0;
                exp[po] = 1;
                exp[po+1] = 1;
                po += 2;
            }
        }
        else{
            exp[po] = (idx == 1) ? 1 : 0;
            po++;
        }
    }

    int count = 0;
    for(i = 0; i < n; i++){
        if(exp[i] == 0){
            printf("%c", str[i]);
            count++;
        }
    }

    if(count == 0){
        printf("NULL");
    }
    printf("\n");
    return 0;
}
