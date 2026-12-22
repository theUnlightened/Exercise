#include<stdio.h>

int main(){
	int n;
	scanf("%d",&n);
	int arr[n];
	int i;
	int sum = 0;
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
		sum+=arr[i];
	}
	double re = (double)sum/n;
	printf("%.2f",re);
}
