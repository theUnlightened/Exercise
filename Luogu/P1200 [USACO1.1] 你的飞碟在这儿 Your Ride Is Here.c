    #include<stdio.h>
    #include<string.h>
    #include<stdlib.h>
    
    int mo(char* str,int len){
    	int sum=1;
    	for(int i =0;i<strlen(str);i++){
    		sum=sum*(str[i]-'A'+1);
    	}
    	return sum%47;
    }
    
    int main(){
        char star[10]={'\0'};
        scanf("%s",star);
        char team[10]={'\0'};
        scanf("%s",team);
        if(mo(team,strlen(team))==mo(star,strlen(star))){
        	printf("GO\n");
    	}
    	else{
    		printf("STAY\n");
    	}
        return 0;
    }
