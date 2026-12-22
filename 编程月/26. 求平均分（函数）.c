#include<stdio.h>

int main(){
	int n,m;
	scanf("%d %d",&n,&m);
	while(n--){
		int arr[m];
		int i;
		int sum = 0;
		for(i=0;i<m;i++){
			scanf("%d",&arr[i]);
			sum+=arr[i];
		}
		double re = (double)sum/m;
		printf("%.2f\n",re);
	}
}
