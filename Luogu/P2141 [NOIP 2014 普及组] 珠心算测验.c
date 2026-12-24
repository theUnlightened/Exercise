#include<stdio.h>

int main(){
	int n,i,j,k;
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	int count=0;
	for(k=0;k<n;k++){
		int flag=1;
		for(i=0;i<n;i++){
			if(i==k){
				continue;
			}
			else{
				for(j=i;j<n;j++){
					if(i==j||j==k){
						continue;
					}
					else{
						if(arr[k]==arr[i]+arr[j]){
							flag=0;
						}
					}
				}
			}
		}
		if(flag==0){
			count++;
		}
	}
	printf("%d\n",count);
}
